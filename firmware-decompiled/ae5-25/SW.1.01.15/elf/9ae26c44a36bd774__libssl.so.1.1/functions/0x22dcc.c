// 功能：功能未能确认；通过 iVar1 + 0x194 处的函数指针间接调用。
// 名称：FUN_00022dcc
// 地址：0x22dcc
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00022dcc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  iVar1 = FUN_00022ca4();
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 0x80);
    if (*(code **)(iVar1 + 0x194) == (code *)0x0) {
      FUN_00022ccc(param_1);
    }
    else {
      uVar2 = (**(code **)(iVar1 + 0x194))(param_1,*(undefined4 *)(iVar1 + 0x18c));
      *(undefined4 *)(iVar1 + 0x18c) = uVar2;
    }
    iVar1 = FUN_00022d44(param_1);
    if (-1 < iVar1) {
      uVar3 = *(int *)(*(int *)(param_1 + 0x80) + 0x178) + 1;
      if (2 < uVar3) {
        uVar3 = 1;
      }
      *(uint *)(*(int *)(param_1 + 0x80) + 0x178) = uVar3;
      FUN_00022b68(param_1);
      uVar2 = FUN_00047634(param_1);
      return uVar2;
    }
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
