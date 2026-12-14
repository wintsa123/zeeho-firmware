// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6e2b4、FUN_ram_02e6e62c、FUN_ram_02e6e2ca、FUN_ram_02e6cea4、FUN_ram_02e6e706，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e6ecc0
// 地址：0x2e6ecc0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e6ecc0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;

  FUN_ram_02e6e2b4();
  iVar1 = FUN_ram_02e6e62c(param_1);
  if (iVar1 == 0) {
    FUN_ram_02e6e2ca();
    puVar2 = (undefined4 *)FUN_ram_02e6cea4();
    *puVar2 = 9;
  }
  else {
    FUN_ram_02e6e706();
    iVar1 = FUN_ram_02e6e78e(param_1);
    FUN_ram_02e6e2ca();
    if (iVar1 == 0) {
      return 0;
    }
    piVar3 = (int *)FUN_ram_02e6cea4();
    *piVar3 = iVar1;
  }
  return 0xffffffff;
}
