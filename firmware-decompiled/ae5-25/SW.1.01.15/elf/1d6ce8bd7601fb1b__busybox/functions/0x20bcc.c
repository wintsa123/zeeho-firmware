// 功能：功能未能确认；函数体调用了 FUN_00020b78、FUN_00020af0。
// 名称：FUN_00020bcc
// 地址：0x20bcc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00020bcc(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(DAT_000d9a80 + 0x30);
  uVar1 = *(undefined4 *)(DAT_000d9a80 + 0x54);
  for (uVar2 = 0; uVar2 < iVar3 - 2U; uVar2 = uVar2 + 1) {
    uVar1 = FUN_00020b78(uVar1);
  }
  FUN_00020af0();
  return;
}
