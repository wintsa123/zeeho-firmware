// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e90、FUN_000b3aee、FUN_000b34be、FUN_00020f5e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000b3b86
// 地址：0xb3b86
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b3b86(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = 0;
  if (param_1 != 0) {
    uVar2 = param_2;
    uVar3 = param_3;
    iVar1 = FUN_00020e90(*(int *)(param_1 + 4) + 10);
    if (iVar1 != 0) {
      FUN_000b3aee(iVar1,param_2,1,param_3,*(undefined4 *)(param_1 + 4),uVar2,uVar3);
      FUN_000b34be(iVar1,param_1);
    }
    FUN_00020f5e(param_1);
  }
  return iVar1;
}
