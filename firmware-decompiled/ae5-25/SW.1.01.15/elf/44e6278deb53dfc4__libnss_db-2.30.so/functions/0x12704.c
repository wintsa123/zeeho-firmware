// 功能：实现 _nss_db_setetherent：处理相关业务逻辑；调用 __pthread_mutex_lock、FUN_0001393c、__pthread_mutex_unlock，使用字符串 "/var/db/ethers.db"，并访问全局量 DAT_00026178，根据条件分支处理。
// 名称：_nss_db_setetherent
// 地址：0x12704
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

int _nss_db_setetherent(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;

  __pthread_mutex_lock(&DAT_00026178);
  iVar1 = FUN_0001393c("/var/db/ethers.db",&DAT_00026190,extraout_r2,extraout_r3,param_4);
  if (iVar1 == 1) {
    DAT_0002619c = 0;
    DAT_00026198 = DAT_00026198 | param_1;
  }
  __pthread_mutex_unlock(&DAT_00026178);
  return iVar1;
}
