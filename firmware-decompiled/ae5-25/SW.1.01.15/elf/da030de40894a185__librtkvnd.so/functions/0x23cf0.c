// 功能：实现 RTK_btservice_init：初始化、分配或创建对象并建立所需关联；调用 bw_debug、calloc、timer_create、sem_init、pthread_mutex_init，使用字符串 "%s init start!"，并访问全局量 DAT_00049314，根据条件分支处理。
// 名称：RTK_btservice_init
// 地址：0x23cf0
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

int RTK_btservice_init(void)

{
  int *piVar1;
  undefined4 uVar2;
  sigval_t sVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  uint32_t uVar8;
  sigval_t sVar9;
  epoll_event local_a8;
  sigval_t local_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined1 *local_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;

  bw_debug(stdout,"%s init start!","RTK_btservice_init");
  sVar3.sival_ptr = calloc(0x78,1);
  DAT_00049314.sival_ptr = sVar3.sival_ptr;
  if ((int *)sVar3.sival_int == (int *)0x0) {
    bw_debug(stdout,"%s, alloc fail","RTK_btservice_init");
    return -1;
  }
  uStack_80 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_88 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_94 = 0;
  *(int *)(sVar3.sival_int + 0x70) = 0;
  *(int *)(sVar3.sival_int + 0x14) = -1;
  *(int *)(sVar3.sival_int + 0x1c) = -1;
  local_64 = 0;
  local_8c = &LAB_000230d4_1;
  local_84 = 0;
  uStack_90 = 2;
  local_7c = 0;
  local_74 = 0;
  local_6c = 0;
  uStack_60 = 0;
  local_98.sival_ptr = sVar3.sival_ptr;
  uStack_78 = uStack_80;
  uStack_70 = uStack_80;
  uStack_68 = uStack_80;
  uStack_5c = uStack_80;
  iVar4 = timer_create(0,(sigevent *)&local_98,(timer_t *)&local_a8);
  if (iVar4 == 0) {
    uVar8 = local_a8.events;
    sVar9.sival_ptr = sVar3.sival_ptr;
  }
  else {
    bw_debug(stdout,"timer_create error!");
    uVar8 = 0xffffffff;
    sVar9.sival_int = DAT_00049314.sival_int;
  }
  *(uint32_t *)(sVar3.sival_int + 0x40) = uVar8;
  if (*(int *)(sVar9.sival_int + 0x40) == -1) {
    bw_debug(stdout,"%s : alloc reply timer fail!","hcicmd_alloc_reply_timer");
    bw_debug(stdout,"%s alloc timer fail!","RTK_btservice_init");
    iVar4 = -1;
    sVar3.sival_int = DAT_00049314.sival_int;
    goto LAB_00023ebc;
  }
  sem_init((sem_t *)(sVar9.sival_int + 0x20),0,0);
  sem_init((sem_t *)(sVar9.sival_int + 0x30),0,1);
  pthread_mutex_init((pthread_mutex_t *)(sVar9.sival_int + 0x4c),(pthread_mutexattr_t *)0x0);
  ListInitializeHeader((int *)(sVar9.sival_int + 0x44));
  sVar3.sival_int = DAT_00049314.sival_int;
  if (bt_vendor_cbacks == 0) {
    iVar4 = -2;
    bw_debug(stdout,"%s bt_vendor_cbacks is NULL!","RTK_btservice_init");
    sVar3.sival_int = DAT_00049314.sival_int;
  }
  else {
    iVar4 = socketpair(1,1,0,(int *)(DAT_00049314.sival_int + 4));
    if (iVar4 < 0) {
      piVar6 = __errno_location();
      uVar2 = stdout;
      pcVar7 = strerror(*piVar6);
      bw_debug(uVar2,"%s, errno : %s","RTK_btservice_init",pcVar7);
      sVar3.sival_int = DAT_00049314.sival_int;
    }
    else {
      ListInitializeHeader((int *)(sVar3.sival_int + 100));
      sVar3.sival_int = DAT_00049314.sival_int;
      iVar4 = epoll_create(0x40);
      *(int *)(sVar3.sival_int + 0x18) = iVar4;
      if (iVar4 == -1) {
        piVar6 = __errno_location();
        uVar2 = stdout;
        iVar4 = -3;
        pcVar7 = strerror(*piVar6);
        bw_debug(uVar2,"%s unable to create epoll instance: %s","RTK_btservice_init",pcVar7);
      }
      else {
        iVar4 = socket(1,1,0);
        *(int *)sVar3.sival_ptr = iVar4;
        if (iVar4 < 0) {
          bw_debug(stdout,"%s create AF_UNIX socket fail!","unix_socket_start");
          *(int *)DAT_00049314.sival_ptr = -1;
        }
        else {
          memset(&local_98,0,0x6e);
          local_98.sival_int._0_2_ = 1;
          strncpy((char *)((int)&local_98.sival_int + 2),"@/data/misc/bluedroid/rtkbt_service.sock",
                  100);
          local_98.sival_int._2_1_ = 0;
          iVar4 = bind(*(int *)sVar3.sival_ptr,(sockaddr *)&local_98,0x2a);
          if (iVar4 < 0) {
            bw_debug(stdout,"%s bind socket fail!","unix_socket_start");
          }
          else {
            iVar4 = listen(*(int *)sVar3.sival_ptr,10);
            if (iVar4 < 0) {
              bw_debug(stdout,"%s listen socket fail!","unix_socket_start");
            }
            else {
              local_a8.data.fd = *(int *)sVar3.sival_ptr;
              local_a8.events = 1;
              iVar4 = epoll_ctl(*(int *)(sVar3.sival_int + 0x18),1,local_a8.data.fd,&local_a8);
              if (iVar4 == -1) {
                piVar6 = __errno_location();
                uVar2 = stdout;
                iVar4 = *(int *)sVar3.sival_ptr;
                pcVar7 = strerror(*piVar6);
                bw_debug(uVar2,"%s unable to register fd %d to epoll set: %s","unix_socket_start",
                         iVar4,pcVar7);
              }
              else {
                local_a8.data.ptr = *(void **)(sVar3.sival_int + 8);
                local_a8.events = 1;
                iVar4 = epoll_ctl(*(int *)(sVar3.sival_int + 0x18),1,local_a8.data.fd,&local_a8);
                if (iVar4 != -1) {
                  iVar4 = RTK_btservice_thread_start();
                  if (-1 < iVar4) {
                    bw_debug(stdout,"%s init done!","RTK_btservice_init");
                    return 0;
                  }
                  bw_debug(stdout,"%s RTK_btservice_thread_start fail!","RTK_btservice_init");
                  close(*(int *)(DAT_00049314.sival_int + 0x18));
                  close(*(int *)(DAT_00049314.sival_int + 4));
                  close(*(int *)(DAT_00049314.sival_int + 8));
                  close(*(int *)DAT_00049314.sival_ptr);
                  sVar3.sival_int = DAT_00049314.sival_int;
                  *(int *)DAT_00049314.sival_ptr = -1;
                  goto LAB_00023f04;
                }
                piVar6 = __errno_location();
                uVar2 = stdout;
                iVar4 = *(int *)(sVar3.sival_int + 8);
                pcVar7 = strerror(*piVar6);
                bw_debug(uVar2,"%s unable to register signal fd %d to epoll set: %s",
                         "unix_socket_start",iVar4,pcVar7);
              }
            }
          }
          close(*(int *)DAT_00049314.sival_ptr);
          *(int *)DAT_00049314.sival_ptr = -1;
        }
        iVar4 = -4;
        bw_debug(stdout,"%s unix_socket_start fail!","RTK_btservice_init");
        close(*(int *)(DAT_00049314.sival_int + 0x18));
      }
      close(*(int *)(DAT_00049314.sival_int + 4));
      close(*(int *)(DAT_00049314.sival_int + 8));
      sVar3.sival_int = DAT_00049314.sival_int;
    }
  }
LAB_00023f04:
  sem_destroy((sem_t *)(sVar3.sival_int + 0x20));
  sem_destroy((sem_t *)(sVar3.sival_int + 0x30));
  pthread_mutex_lock((pthread_mutex_t *)(sVar3.sival_int + 0x4c));
  piVar6 = *(int **)(sVar3.sival_int + 0x44);
  piVar1 = (int *)**(int **)(sVar3.sival_int + 0x44);
  while ((int *)(sVar3.sival_int + 0x44) != piVar6) {
    ListDeleteNode(piVar6);
    free(piVar6);
    piVar6 = piVar1;
    piVar1 = (int *)*piVar1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(sVar3.sival_int + 0x4c));
  sVar3.sival_int = DAT_00049314.sival_int;
  if ((*(timer_t *)(DAT_00049314.sival_int + 0x40) != (timer_t)0xffffffff) &&
     (iVar5 = timer_delete(*(timer_t *)(DAT_00049314.sival_int + 0x40)), iVar5 != 0)) {
    piVar6 = __errno_location();
    bw_debug(stdout,"timer_delete fail with errno(%d)",*piVar6);
    sVar3.sival_int = DAT_00049314.sival_int;
  }
  pthread_mutex_destroy((pthread_mutex_t *)(sVar3.sival_int + 0x4c));
LAB_00023ebc:
  free(sVar3.sival_ptr);
  DAT_00049314.sival_int = 0;
  return iVar4;
}
