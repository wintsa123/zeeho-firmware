// 功能：实现 BTSrv_initBTService：初始化、分配或创建对象并建立所需关联；调用 is_log_enable、get_log_level、__android_log_print、memset、pthread_create，使用字符串 "goc-ipc"，并访问全局量 LAB_0001d8e0，根据条件分支处理。
// 名称：BTSrv_initBTService
// 地址：0x1d7cc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_initBTService(void)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  pthread_t pStack_38;
  timeval local_34;
  timespec local_2c;
  int local_24;

  local_24 = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
    __android_log_print(6,"goc-ipc","@@ %s %s %s","BTSrv_initBTService","Jan  6 2026","15:18:41");
  }
  memset(g_local_oob_data,0,0x40);
  puVar3 = spp_device + 9;
  do {
    *(undefined4 *)(puVar3 + -9) = 0xffffffff;
    *(undefined4 *)(puVar3 + -5) = 0xffffffff;
    puVar3[-1] = 0;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar4 = puVar3 + 0x104;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3 = puVar4;
  } while (puVar4 != (undefined1 *)((int)&number_result + 1));
  pthread_create(&pStack_38,(pthread_attr_t *)0x0,spp_app_socket_thread,(void *)0x0);
  pthread_mutex_init((pthread_mutex_t *)mutex,(pthread_mutexattr_t *)0x0);
  pthread_cond_init((pthread_cond_t *)cond,(pthread_condattr_t *)0x0);
  black_list_clear_all();
  BleInit();
  while (iVar1 = gocsdk_esxit(), iVar1 == 0) {
    iVar1 = command_start();
    if (iVar1 != 0) goto LAB_0001d8e0;
    iVar1 = is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,"goc-ipc","app open serial fail,must restart gocsdk");
    }
    usleep(1000000);
  }
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","gocsdk server is already start");
  }
  command_start();
  if (DAT_0003e45c == 0) {
    DAT_0003e45c = 1;
    cmd_write((BTAddr_ *)0x0,"CZ","9");
  }
LAB_0001d8e0:
  pthread_mutex_lock((pthread_mutex_t *)mutex);
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    uVar2 = get_time();
    __android_log_print(4,"goc-ipc","wait for bt started...%d",uVar2 / 1000);
  }
  gettimeofday(&local_34,(__timezone_ptr_t)0x0);
  local_2c.tv_sec = local_34.tv_sec + 10;
  local_2c.tv_nsec = local_34.tv_usec * 1000;
  pthread_cond_timedwait((pthread_cond_t *)cond,(pthread_mutex_t *)mutex,&local_2c);
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    uVar2 = get_time();
    __android_log_print(4,"goc-ipc","wait for bt end...%d",uVar2 / 1000);
  }
  pthread_mutex_unlock((pthread_mutex_t *)mutex);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
