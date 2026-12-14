// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00060372、FUN_00061756、FUN_00030922，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00060cdc
// 地址：0x60cdc
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00060cdc(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;

  iVar1 = param_4 / 2;
  FUN_00060372(param_1,param_2,param_3,iVar1,0,0,param_5);
  if (iVar1 < 0x20) {
    FUN_00061756(param_5,param_2,param_3 + iVar1 * 4,iVar1);
    FUN_00061756(param_5 + iVar1 * 4,param_2 + iVar1 * 4,param_3,iVar1);
    FUN_00030922(param_1 + iVar1 * 4,param_1 + iVar1 * 4,param_5,iVar1);
    FUN_00030922(param_1 + iVar1 * 4,param_1 + iVar1 * 4,param_5 + iVar1 * 4,iVar1);
  }
  else {
    FUN_00060cdc(param_5,param_2,param_3 + iVar1 * 4,iVar1,param_4 * 4 + param_5);
    FUN_00030922(param_1 + iVar1 * 4,param_1 + iVar1 * 4,param_5,iVar1);
    FUN_00060cdc(param_5,param_2 + iVar1 * 4,param_3,iVar1,param_4 * 4 + param_5);
    FUN_00030922(param_1 + iVar1 * 4,param_1 + iVar1 * 4,param_5,iVar1);
  }
  return;
}
