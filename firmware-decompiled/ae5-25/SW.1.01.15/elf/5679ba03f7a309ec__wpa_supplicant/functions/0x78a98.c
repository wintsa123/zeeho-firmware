// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e90、FUN_00078070、FUN_00077bbc、FUN_00077fc0、FUN_00020f5e，根据条件分支处理，返回处理结果。
// 名称：FUN_00078a98
// 地址：0x78a98
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00078a98(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_00020e90(200);
  if (iVar1 != 0) {
    iVar2 = FUN_00078070(iVar1,param_2);
    if (iVar2 == 0) {
      FUN_00077bbc(param_1,0x100e);
      FUN_00077bbc(param_1,*(undefined2 *)(iVar1 + 4));
      FUN_00077fc0(param_1,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4));
      FUN_00020f5e(iVar1);
      return 0;
    }
    FUN_00020f5e(iVar1);
  }
  return 0xffffffff;
}
