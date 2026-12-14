// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sqlite3_prepare_v2、sqlite3_step、sqlite3_column_int、sqlite3_finalize，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00078658
// 地址：0x78658
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00078658(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;

  local_14 = 0;
  iVar1 = sqlite3_prepare_v2(param_1,param_2,0xffffffff,&local_14,0);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = sqlite3_step(local_14);
  if (iVar1 == 100) {
    uVar2 = sqlite3_column_int(local_14,0);
    *param_3 = uVar2;
  }
  iVar1 = sqlite3_finalize(local_14);
  return iVar1;
}
