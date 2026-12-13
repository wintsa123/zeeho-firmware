// 功能：功能未能确认；函数体调用了 FUN_00039e44。
// 名称：FUN_00039e68
// 地址：0x39e68
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00039e68(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar1 = DAT_000d9a80;
  uVar4 = *(uint *)(DAT_000d9a80 + -8);
  for (iVar3 = *(int *)(DAT_000d9a80 + -4); 0 < iVar3; iVar3 = iVar3 + -8) {
    iVar2 = *(int *)(iVar1 + -0x10);
    *(int *)(iVar1 + -0x10) = iVar2 + 1;
    *(char *)(*(int *)(iVar1 + -0x3c) + iVar2) = (char)uVar4;
    if (*(int *)(iVar1 + -0x10) == 0x2000) {
      FUN_00039e44();
    }
    uVar4 = uVar4 >> 8;
  }
  *(undefined4 *)(iVar1 + -8) = 0;
  *(undefined4 *)(iVar1 + -4) = 0;
  return;
}
