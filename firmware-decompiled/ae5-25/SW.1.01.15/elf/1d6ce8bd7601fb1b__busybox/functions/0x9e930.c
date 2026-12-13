// 功能：功能未能确认；函数体调用了 FUN_0008cd84。
// 名称：FUN_0009e930
// 地址：0x9e930
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009e930(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  iVar2 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x1c);
  uVar1 = (*(int *)(param_1 + 0x1c) + 7) - (*(int *)(param_1 + 0x18) + 6U) % 7;
  uVar3 = uVar1 / 7;
  if ((iVar2 + 0x171U) % 7 < 3) {
    uVar3 = uVar3 + 1;
  }
  else if (uVar1 < 7) {
    uVar1 = (iVar2 + 6U) % 7;
    if (uVar1 == 4) {
      return 0x35;
    }
    if (uVar1 != 5) {
      return 0x34;
    }
    iVar2 = FUN_0008cd84(*(int *)(param_1 + 0x14) % 400 + -1);
    if (iVar2 == 0) {
      return 0x34;
    }
    return 0x35;
  }
  if ((uVar3 == 0x35) && (uVar1 = (iVar2 + 0x173U) % 7, uVar1 != 4)) {
    if (uVar1 == 3) {
      iVar2 = FUN_0008cd84(*(undefined4 *)(param_1 + 0x14));
      if (iVar2 == 0) {
        uVar3 = 1;
      }
    }
    else {
      uVar3 = 1;
    }
  }
  return uVar3;
}
