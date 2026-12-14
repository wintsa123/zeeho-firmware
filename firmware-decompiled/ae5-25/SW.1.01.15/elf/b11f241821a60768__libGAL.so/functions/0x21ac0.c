// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_DebugStatus2Name、gcoOS_CacheInvalidate、gcoOS_CacheFlush、gcoOS_CacheClean，操作全局量 DAT_00055534、LAB_00021aea，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021ac0
// 地址：0x21ac0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00021ac0(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;

  DAT_00055534 = DAT_00055534 + 1;
  if (*param_1 == 8) {
    gcoOS_DebugStatus2Name();
    DAT_00055534 = DAT_00055534 + 1;
    return 0;
  }
  if (param_1[0x10] == 0) {
    gcoOS_DebugStatus2Name(0);
    DAT_00055534 = DAT_00055534 + 1;
    return 0;
  }
  if (param_4 == 2) {
    iVar1 = gcoOS_CacheInvalidate(0,param_1[0xf],param_2,param_3,2);
  }
  else if (param_4 == 3) {
    iVar1 = gcoOS_CacheFlush(0,param_1[0xf],param_2,param_3);
  }
  else {
    if (param_4 != 1) {
      iVar1 = -1;
      goto LAB_00021aea;
    }
    iVar1 = gcoOS_CacheClean(0,param_1[0xf],param_2,param_3);
  }
  if (-1 < iVar1) {
    gcoOS_DebugStatus2Name(iVar1);
    DAT_00055534 = DAT_00055534 + 1;
    return 0;
  }
LAB_00021aea:
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055534 = DAT_00055534 + 1;
  return iVar1;
}
