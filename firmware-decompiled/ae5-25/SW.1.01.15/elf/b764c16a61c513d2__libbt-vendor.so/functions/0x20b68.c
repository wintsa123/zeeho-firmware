// 功能：实现 Heartbeat_init：初始化、分配或创建对象并建立所需关联；调用 Heartbeat_cleanup、FUN_000208dc、pthread_mutex_init、get_heartbeat_from_hardware、poll_init，操作全局量 DAT_0003d7e0、DAT_0003d7f8，根据条件分支处理，读写参数对象字段。
// 名称：Heartbeat_init
// 地址：0x20b68
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void Heartbeat_init(void)

{
  int iVar1;
  undefined2 *__ptr;

  Heartbeat_cleanup();
  FUN_000208dc();
  pthread_mutex_init((pthread_mutex_t *)&DAT_0003d7e0,(pthread_mutexattr_t *)0x0);
  DAT_0003d7f8 = 0;
  DAT_0003d7dc = 1;
  DAT_0003d7fc = 0;
  iVar1 = get_heartbeat_from_hardware();
  if (iVar1 != 1) {
    Heartbeat_cleanup();
    return;
  }
  if ((DAT_000361e4 == -1) || (heartBeatLog == -1)) {
    heartBeatLog = 0;
    poll_init(0x20731,1000);
  }
  else {
    poll_init(0x20731);
  }
  poll_enable(1);
  __ptr = malloc(0xc);
  if (__ptr == (undefined2 *)0x0) {
    return;
  }
  *(undefined4 *)(__ptr + 2) = 0;
  *__ptr = 0xfc94;
  *(undefined1 **)(__ptr + 4) = &LAB_00020810_1;
  *(undefined1 *)(__ptr + 1) = 0;
  Rtk_Service_Vendorcmd_Hook(__ptr,0xffffffff);
  free(__ptr);
  poll_timer_flush();
  return;
}
