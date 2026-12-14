// 功能：实现 hci_h5_int_init：初始化、分配或创建对象并建立所需关联；调用 FUN_0001c3a0、memset、RtbQueueInit、h5_alloc_data_retrans_timer、h5_alloc_sync_retrans_timer，使用字符串 "hci_h5_int_init"，并访问全局量 DAT_00048ebc，根据条件分支处理。
// 名称：hci_h5_int_init
// 地址：0x1ec70
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hci_h5_int_init(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iStack_58;
  sched_param local_54;
  epoll_event local_50;
  pthread_attr_t pStack_3c;

  FUN_0001c3a0("hci_h5_int_init");
  DAT_00048ebc = param_1;
  memset(&DAT_00048da8,0,0x110);
  DAT_00048e08 = RtbQueueInit();
  DAT_00048dfc = RtbQueueInit();
  DAT_00048e00 = RtbQueueInit();
  DAT_00048e04 = RtbQueueInit();
  DAT_00048e18 = 0;
  h5_alloc_data_retrans_timer();
  h5_alloc_sync_retrans_timer();
  h5_alloc_conf_retrans_timer();
  h5_alloc_wait_controller_baudrate_ready_timer();
  h5_alloc_hw_init_ready_timer();
  bw_debug(stdout,"H5 hci_h5_int_init ");
  if (DAT_00048eb8 != '\0') {
    bw_debug(stdout,
             "create_data_ready_cb_thread has been called repeatedly without calling cleanup ?");
  }
  DAT_00048eb8 = 1;
  pthread_attr_init(&pStack_3c);
  pthread_mutex_init((pthread_mutex_t *)&DAT_00048e54,(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)&DAT_00048e70,(pthread_condattr_t *)0x0);
  iVar2 = pthread_create(&DAT_00048ea0,&pStack_3c,(__start_routine *)&LAB_0001c8cc_1,(void *)0x0);
  if (iVar2 == 0) {
    pthread_attr_init(&pStack_3c);
    pthread_attr_getschedpolicy(&pStack_3c,&local_54.__sched_priority);
    pthread_attr_getschedparam(&pStack_3c,(sched_param *)&local_50);
    iVar2 = pthread_attr_setschedpolicy(&pStack_3c,2);
    if (iVar2 == 0) {
      local_50.events = 0x50;
      pthread_attr_setschedparam(&pStack_3c,(sched_param *)&local_50);
      pthread_attr_setinheritsched(&pStack_3c,0);
    }
    else {
      bw_debug(stdout,"%s Unable to set SCHED_RR policy","create_data_ready_cb_thread");
    }
  }
  else {
    bw_debug(stdout,"pthread_create thread_data_ready_cb failed!");
    DAT_00048eb8 = 0;
    bw_debug(stdout,"H5 create_data_ready_cb_thread failed");
  }
  if (DAT_00048ec0 != '\0') {
    bw_debug(stdout,"%s has been called repeatedly without calling cleanup ?",
             "create_data_transfer_thread");
  }
  iVar2 = epoll_create(0x40);
  _DAT_00048ea8 = CONCAT44(DAT_00048eac,iVar2);
  iVar2 = eventfd(100,0x800);
  DAT_00048eac = iVar2;
  DAT_00048eb0 = eventfd(0x32,0x800);
  local_50._4_4_ = 0;
  local_50.data.u64._4_4_ = 0;
  local_50.data.fd = DAT_00048eac;
  local_50.events = 0x2019;
  iVar2 = epoll_ctl(DAT_00048ea8,1,DAT_00048eac,&local_50);
  if (iVar2 == -1) {
    piVar3 = __errno_location();
    uVar1 = stdout;
    iVar2 = DAT_00048eac;
    pcVar4 = strerror(*piVar3);
    bw_debug(uVar1,"%s unable to register fd %d to epoll set: %s","create_data_transfer_thread",
             iVar2,pcVar4);
  }
  else {
    local_50.data.fd = DAT_00048eb0;
    iVar2 = epoll_ctl(DAT_00048ea8,1,DAT_00048eb0,&local_50);
    if (iVar2 == -1) {
      piVar3 = __errno_location();
      uVar1 = stdout;
      iVar2 = DAT_00048eb0;
      pcVar4 = strerror(*piVar3);
      bw_debug(uVar1,"%s unable to register fd %d to epoll set: %s","create_data_transfer_thread",
               iVar2,pcVar4);
    }
    else {
      DAT_00048ec0 = '\x01';
      pthread_attr_init(&pStack_3c);
      iVar2 = pthread_create(&DAT_00048e50,&pStack_3c,FUN_0001ce44 + 1,(void *)0x0);
      if (iVar2 == 0) {
        pthread_attr_init(&pStack_3c);
        pthread_attr_getschedpolicy(&pStack_3c,&iStack_58);
        pthread_attr_getschedparam(&pStack_3c,&local_54);
        iVar2 = pthread_attr_setschedpolicy(&pStack_3c,2);
        if (iVar2 == 0) {
          local_54.__sched_priority = 0x50;
          pthread_attr_setschedparam(&pStack_3c,&local_54);
          pthread_attr_setinheritsched(&pStack_3c,0);
        }
        else {
          bw_debug(stdout,"%s Unable to set SCHED_RR policy","create_data_transfer_thread");
        }
        goto LAB_0001ee42;
      }
      bw_debug(stdout,"pthread_create thread_data_trans failed!");
      DAT_00048ec0 = '\0';
    }
  }
  close(DAT_00048ea8);
  close(DAT_00048eac);
  close(DAT_00048eb0);
  DAT_00048ea8 = 0xff;
  DAT_00048eac = 0;
  DAT_00048eb0 = -1;
  bw_debug(stdout,"H5 create_data_transfer_thread failed");
LAB_0001ee42:
  bw_debug(stdout,"H5 hci_h5_int_init  ok.");
  h5_init_datatrans_flag = 1;
  return;
}
