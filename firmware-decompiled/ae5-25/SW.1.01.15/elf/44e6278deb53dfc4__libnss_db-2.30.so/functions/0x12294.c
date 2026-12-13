// 功能：功能未能确认；可见对 __pthread_mutex_lock、__pthread_mutex_unlock 的调用。
// 名称：_nss_db_setpwent
// 地址：0x12294
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

int _nss_db_setpwent(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;

  __pthread_mutex_lock(&DAT_00026150);
  iVar1 = FUN_0001393c("/var/db/passwd.db",&DAT_00026168,extraout_r2,extraout_r3,param_4);
  if (iVar1 == 1) {
    DAT_00026174 = 0;
    DAT_00026170 = DAT_00026170 | param_1;
  }
  __pthread_mutex_unlock(&DAT_00026150);
  return iVar1;
}
