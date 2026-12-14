// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e0771a、FUN_ram_02e076e8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e077ea
// 地址：0x2e077ea
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e077ea(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar1 = *(int *)(param_1 + 0x10);
  iVar4 = *(int *)(param_1 + 0x18);
  if (4 < param_2) {
    return 0xffffffff;
  }
  if (iVar1 + iVar4 < (int)param_2) {
    iVar2 = 0;
    if (iVar1 != 0) {
      return 0xfffffffc;
    }
    for (; iVar2 < iVar4; iVar2 = iVar2 + 1) {
      *(undefined1 *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 8) + iVar2) =
           *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 4) + iVar2);
    }
    iVar2 = iVar4 + *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar2;
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(int *)(param_1 + 0x10) = iVar1 + iVar4;
    FUN_ram_02e0771a(param_1,*(int *)(param_1 + 0x2c) + iVar2);
    iVar1 = *(int *)(param_1 + 0x10);
    iVar4 = *(int *)(param_1 + 0x18);
  }
  iVar2 = 0;
  uVar3 = iVar1 * (uint)(iVar1 < (int)param_2) | param_2 * ((int)param_2 <= iVar1);
  for (iVar1 = 0; iVar1 < (int)uVar3; iVar1 = iVar1 + 1) {
    iVar2 = (uint)*(byte *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 8) + iVar1) + iVar2 * 0x100
    ;
  }
  param_2 = param_2 - uVar3;
  uVar3 = param_2 * ((int)param_2 < iVar4) | iVar4 * (uint)(iVar4 <= (int)param_2);
  for (iVar1 = 0; iVar1 < (int)uVar3; iVar1 = iVar1 + 1) {
    iVar2 = (uint)*(byte *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 4) + iVar1) +
            iVar2 * 0x100;
  }
  *param_3 = iVar2;
  if ((param_2 == uVar3) || (iVar1 = FUN_ram_02e076e8(param_1), iVar1 != 0)) {
    return 0;
  }
  return 0xfffffffc;
}
