// 功能：功能未能确认；可见将 0xffffffff 写入 iVar1 偏移 0x58 处的操作。
// 名称：FUN_000361bc
// 地址：0x361bc
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000361bc(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_000976be(0x68);
  uVar2 = FUN_000976be(0x30);
  *(undefined4 *)(iVar1 + 0x18) = uVar2;
  *(undefined1 **)(iVar1 + 0x20) = &LAB_00091de8_1;
  *(code **)(iVar1 + 0x24) = FUN_00092e9c + 1;
  *(undefined1 **)(iVar1 + 8) = &LAB_00091dea_1;
  *(undefined1 **)(iVar1 + 0x28) = &LAB_00035d38_1;
  *(undefined4 *)(iVar1 + 0x58) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x5c) = 0xffffffff;
  return iVar1;
}
