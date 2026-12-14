// 功能：汇总 NFC 学习结果和车辆状态，按条件提交停车提示或状态事件。
// 名称：FUN_08048a04
// 地址：0x8048a04
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08048a04(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  iVar1 = FUN_080486a0();
  if ((iVar1 == 1) && (iVar1 = FUN_08046a10(), iVar1 == 0)) {
    iVar1 = FUN_08021584();
    if ((iVar1 == 9) && (uVar3 = FUN_0801b63c(), 0x14 < uVar3)) {
      FUN_0802c178(1);
      return;
    }
    FUN_08020e20(4);
  }
  if (DAT_2000e7ce == '\x01') {
    uVar2 = 1;
  }
  else if (DAT_2000e7cc == '\x01') {
    uVar2 = 1;
  }
  else if (DAT_2000e7cd == '\x01') {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  FUN_08020c24(uVar2);
  return;
}
