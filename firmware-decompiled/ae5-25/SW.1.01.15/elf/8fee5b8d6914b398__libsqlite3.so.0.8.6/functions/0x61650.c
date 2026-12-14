// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00060a38、FUN_00026344、FUN_00035938，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00061650
// 地址：0x61650
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00061650(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00060a38(param_1,0,param_2 + 8,param_4,param_4);
  FUN_00026344(*param_1,*(undefined4 *)(param_2 + 0x18));
  *(int *)(param_2 + 0x18) = iVar1;
  if (iVar1 != 0) {
    *(short *)(iVar1 + 0x24) = *(short *)(iVar1 + 0x24) + 1;
  }
  iVar2 = FUN_00035938(param_1,param_2 + 8);
  if (iVar2 != 0) {
    iVar1 = 0;
  }
  return iVar1;
}
