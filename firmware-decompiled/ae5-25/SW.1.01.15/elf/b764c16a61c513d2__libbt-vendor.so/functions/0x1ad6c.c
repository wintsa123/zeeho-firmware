// 功能：实现 hci_h5_int_init：初始化、分配或创建对象并建立所需关联；调用 FUN_00019070、memset、h5_alloc_data_retrans_timer、h5_alloc_sync_retrans_timer、h5_alloc_conf_retrans_timer，使用字符串 "hci_h5_int_init"，并访问全局量 DAT_0003d394，根据条件分支处理。
// 名称：hci_h5_int_init
// 地址：0x1ad6c
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hci_h5_int_init(undefined4 param_1)

{
  int iVar1;
  pthread_attr_t pStack_3c;

  FUN_00019070("hci_h5_int_init");
  DAT_0003d394 = param_1;
  memset(&DAT_0003d248,0,0x148);
  num_hci_cmd_pkts = 1;
  h5_alloc_data_retrans_timer();
  h5_alloc_sync_retrans_timer();
  h5_alloc_conf_retrans_timer();
  h5_alloc_wait_controller_baudrate_ready_timer();
  h5_alloc_hw_init_ready_timer();
  DAT_0003d338 = 0xffffffff;
  DAT_0003d2a8 = RtbQueueInit();
  DAT_0003d390 = 1;
  pthread_attr_init(&pStack_3c);
  pthread_mutex_init((pthread_mutex_t *)&DAT_0003d33c,(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)&DAT_0003d358,(pthread_condattr_t *)0x0);
  iVar1 = pthread_create(&DAT_0003d388,&pStack_3c,(__start_routine *)&LAB_000194b8_1,(void *)0x0);
  if (iVar1 != 0) {
    DAT_0003d390 = 0;
  }
  DAT_0003d3b4 = 1;
  DAT_0003d398 = 0;
  pthread_attr_init(&pStack_3c);
  pthread_mutex_init((pthread_mutex_t *)&DAT_0003d2f0,(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)&DAT_0003d308,(pthread_condattr_t *)0x0);
  iVar1 = pthread_create(&DAT_0003d338,&pStack_3c,FUN_00019a70 + 1,(void *)0x0);
  if (iVar1 != 0) {
    DAT_0003d3b4 = 0;
  }
  DAT_0003d29c = RtbQueueInit();
  DAT_0003d2a0 = RtbQueueInit();
  DAT_0003d2a4 = RtbQueueInit();
  _DAT_0003d2b8 = 0;
  h5_init_datatrans_flag = 1;
  return;
}
