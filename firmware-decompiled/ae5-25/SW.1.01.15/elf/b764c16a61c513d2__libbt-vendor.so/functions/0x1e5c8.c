// 功能：实现 RTK_btservice_init：初始化、分配或创建对象并建立所需关联；调用 calloc、timer_create、sem_init、pthread_mutex_init、ListInitializeHeader，使用字符串 "@/data/misc/bluedroid/rtkbt_service.sock"，并访问全局量 DAT_0003d7c0，根据条件分支处理。
// 名称：RTK_btservice_init
// 地址：0x1e5c8
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

int RTK_btservice_init(void)

{
  int *__ptr;
  int *piVar1;
  char *pcVar2;
  sigval_t sVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  char *pcVar9;
  bool bVar10;
  epoll_event local_a8;
  undefined1 local_98 [4];
  undefined1 local_94 [4];
  undefined1 auStack_90 [4];
  _union_1047 local_8c [2];

  sVar3.sival_ptr = calloc(0x78,1);
  if ((int *)sVar3.sival_int == (int *)0x0) {
    DAT_0003d7c0.sival_int = sVar3.sival_int;
    return -1;
  }
  local_8c[0]._pad[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_8c[0]._pad[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_94 = (undefined1  [4])0x0;
  DAT_0003d7c0.sival_ptr = sVar3.sival_ptr;
  *(int *)(sVar3.sival_int + 0x70) = 0;
  *(int *)(sVar3.sival_int + 0x14) = -1;
  *(int *)(sVar3.sival_int + 0x1c) = -1;
  local_8c[0]._sigev_thread._function = (_func_4823 *)&LAB_0001e008_1;
  local_8c[0]._pad[10] = 0;
  auStack_90 = (undefined1  [4])0x2;
  local_8c[0]._pad[2] = 0;
  local_8c[0]._pad[4] = 0;
  local_8c[0]._pad[6] = 0;
  local_8c[0]._pad[8] = 0;
  local_8c[0]._pad[0xb] = 0;
  local_98 = (undefined1  [4])sVar3.sival_ptr;
  local_8c[0]._pad[5] = local_8c[0]._pad[3];
  local_8c[0]._pad[7] = local_8c[0]._pad[3];
  local_8c[0]._pad[9] = local_8c[0]._pad[3];
  local_8c[0]._pad[0xc] = local_8c[0]._pad[3];
  iVar4 = timer_create(0,(sigevent *)local_98,(timer_t *)&local_a8);
  if (iVar4 != 0) {
    iVar4 = -1;
    *(int *)(sVar3.sival_int + 0x40) = -1;
    goto LAB_0001e800;
  }
  *(uint32_t *)(sVar3.sival_int + 0x40) = local_a8.events;
  if (local_a8.events == 0xffffffff) {
    iVar4 = -1;
    goto LAB_0001e800;
  }
  iVar4 = -2;
  sem_init((sem_t *)(sVar3.sival_int + 0x20),0,0);
  sem_init((sem_t *)(sVar3.sival_int + 0x30),0,1);
  pthread_mutex_init((pthread_mutex_t *)(sVar3.sival_int + 0x4c),(pthread_mutexattr_t *)0x0);
  ListInitializeHeader((int *)(sVar3.sival_int + 0x44));
  sVar3.sival_int = DAT_0003d7c0.sival_int;
  if ((bt_vendor_cbacks != 0) &&
     (iVar4 = socketpair(1,1,0,(int *)(DAT_0003d7c0.sival_int + 4)), -1 < iVar4)) {
    ListInitializeHeader((int *)(sVar3.sival_int + 100));
    sVar3.sival_int = DAT_0003d7c0.sival_int;
    iVar4 = epoll_create(0x40);
    *(int *)(sVar3.sival_int + 0x18) = iVar4;
    if (iVar4 == -1) {
      iVar4 = -3;
      close(*(int *)(sVar3.sival_int + 4));
      close(*(int *)(DAT_0003d7c0.sival_int + 8));
      sVar3.sival_int = DAT_0003d7c0.sival_int;
    }
    else {
      iVar4 = socket(1,1,0);
      *(int *)sVar3.sival_ptr = iVar4;
      if (iVar4 < 0) {
        *(int *)sVar3.sival_ptr = -1;
      }
      else {
        memset(local_8c[0]._pad + 7,0,0x46);
        pcVar2 = local_98 + 2;
        pcVar9 = "@/data/misc/bluedroid/rtkbt_service.sock";
        do {
          pcVar8 = pcVar2;
          uVar5 = *(undefined4 *)(pcVar9 + 4);
          uVar6 = *(undefined4 *)(pcVar9 + 8);
          uVar7 = *(undefined4 *)(pcVar9 + 0xc);
          bVar10 = pcVar9 != "droid/rtkbt_service.sock";
          *(undefined4 *)pcVar8 = *(undefined4 *)pcVar9;
          *(undefined4 *)(pcVar8 + 4) = uVar5;
          *(undefined4 *)(pcVar8 + 8) = uVar6;
          *(undefined4 *)(pcVar8 + 0xc) = uVar7;
          pcVar2 = pcVar8 + 0x10;
          pcVar9 = pcVar9 + 0x10;
        } while (bVar10);
        builtin_strncpy(pcVar8 + 0x10,"ice.sock",9);
        local_98._0_3_ = 1;
        iVar4 = bind(*(int *)sVar3.sival_ptr,(sockaddr *)local_98,0x2a);
        if ((-1 < iVar4) && (iVar4 = listen(*(int *)sVar3.sival_ptr,10), -1 < iVar4)) {
          local_a8.data.fd = *(int *)sVar3.sival_ptr;
          local_a8.events = 1;
          iVar4 = epoll_ctl(*(int *)(sVar3.sival_int + 0x18),1,local_a8.data.fd,&local_a8);
          if (iVar4 != -1) {
            local_a8.data.ptr = *(void **)(sVar3.sival_int + 8);
            local_a8.events = 1;
            iVar4 = epoll_ctl(*(int *)(sVar3.sival_int + 0x18),1,local_a8.data.fd,&local_a8);
            if (iVar4 != -1) {
              iVar4 = RTK_btservice_thread_start();
              if (-1 < iVar4) {
                return 0;
              }
              close(*(int *)(DAT_0003d7c0.sival_int + 0x18));
              close(*(int *)(DAT_0003d7c0.sival_int + 4));
              close(*(int *)(DAT_0003d7c0.sival_int + 8));
              close(*(int *)DAT_0003d7c0.sival_ptr);
              sVar3.sival_int = DAT_0003d7c0.sival_int;
              *(int *)DAT_0003d7c0.sival_ptr = -1;
              goto LAB_0001e7a4;
            }
          }
        }
        close(*(int *)sVar3.sival_ptr);
        sVar3.sival_int = DAT_0003d7c0.sival_int;
        *(int *)DAT_0003d7c0.sival_ptr = -1;
      }
      iVar4 = -4;
      close(*(int *)(sVar3.sival_int + 0x18));
      close(*(int *)(DAT_0003d7c0.sival_int + 4));
      close(*(int *)(DAT_0003d7c0.sival_int + 8));
      sVar3.sival_int = DAT_0003d7c0.sival_int;
    }
  }
LAB_0001e7a4:
  sem_destroy((sem_t *)(sVar3.sival_int + 0x20));
  sem_destroy((sem_t *)(sVar3.sival_int + 0x30));
  pthread_mutex_lock((pthread_mutex_t *)(sVar3.sival_int + 0x4c));
  __ptr = *(int **)(sVar3.sival_int + 0x44);
  piVar1 = (int *)**(int **)(sVar3.sival_int + 0x44);
  while ((int *)(sVar3.sival_int + 0x44) != __ptr) {
    ListDeleteNode(__ptr);
    free(__ptr);
    __ptr = piVar1;
    piVar1 = (int *)*piVar1;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(sVar3.sival_int + 0x4c));
  sVar3.sival_int = DAT_0003d7c0.sival_int;
  if (*(timer_t *)(DAT_0003d7c0.sival_int + 0x40) != (timer_t)0xffffffff) {
    timer_delete(*(timer_t *)(DAT_0003d7c0.sival_int + 0x40));
  }
  pthread_mutex_destroy((pthread_mutex_t *)(sVar3.sival_int + 0x4c));
LAB_0001e800:
  free(sVar3.sival_ptr);
  DAT_0003d7c0.sival_int = 0;
  return iVar4;
}
