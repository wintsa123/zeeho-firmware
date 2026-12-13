// 功能：功能未能确认；可见将 0x3d 写入 iVar1 偏移 4 处的操作。
// 名称：FUN_00091528
// 地址：0x91528
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00091528(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000976be(0x14);
  *(undefined4 *)(iVar1 + 4) = 0x3d;
  uVar2 = FUN_000976be(0xf4);
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  return iVar1;
}
