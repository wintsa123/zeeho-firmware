// 功能：功能未能确认；可见对 vsnprintf、__android_log_print 的调用。
// 名称：FUN_0003a7c0
// 地址：0x3a7c0
// 组件：as_server
// 反编译器：Ghidra 12.2

void FUN_0003a7c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,char *param_6,undefined1 param_7)

{
  uint uVar1;

  pthread_mutex_lock((pthread_mutex_t *)&DAT_000585e8);
  if (param_6 != (char *)0x0) {
    vsnprintf(&DAT_00058600,0xff,param_6,&param_7);
  }
  if (param_1 != 0) {
    FUN_0003a750(param_1,param_2,param_3,param_4,param_5);
  }
  uVar1 = (uint)DAT_000585a9;
  if (uVar1 - 0x33 < 2) {
    __android_log_print(6,"AudioService",&DAT_000421a8,&DAT_000585ab,&DAT_00058600);
  }
  else if (uVar1 == 0x32) {
    __android_log_print(5,"AudioService",&DAT_000421a8,&DAT_000585ab,&DAT_00058600);
  }
  else if (uVar1 == 0x31) {
    __android_log_print(4,"AudioService",&DAT_000421a8,&DAT_000585ab,&DAT_00058600);
  }
  else if (uVar1 == 0x30) {
    __android_log_print(3,"AudioService",&DAT_000421a8,&DAT_000585ab,&DAT_00058600);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000585e8);
  return;
}
