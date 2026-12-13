// 功能：功能未能确认；可见将 0xffffffff 写入 iVar1 偏移 0xc 处的操作。
// 名称：FUN_0007873c
// 地址：0x7873c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007873c(undefined4 param_1)

{
  int iVar1;
  uint uVar2;

  while( true ) {
    iVar1 = DAT_000d9a80;
    *(undefined4 *)(DAT_000d9a80 + 0xc) = param_1;
    uVar2 = FUN_000785f0();
    *(undefined4 *)(iVar1 + 0xc) = 0xffffffff;
    if (0x1f < uVar2) {
      return;
    }
    if (uVar2 == 0xd) break;
    if (uVar2 == 8) {
      return;
    }
  }
  return;
}
