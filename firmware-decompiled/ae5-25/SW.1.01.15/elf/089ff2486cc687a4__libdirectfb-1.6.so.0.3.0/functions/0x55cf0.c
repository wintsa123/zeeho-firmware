// 功能：功能未能确认；可见将 param_3 写入 iVar1 偏移 0xc 处的操作。
// 名称：dfb_screens_register_primary
// 地址：0x55cf0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_screens_register_primary(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = DAT_000c0ca4;
  *(undefined4 *)(DAT_000c0ca4 + 8) = param_1;
  *(undefined4 *)(iVar1 + 0xc) = param_3;
  *(undefined4 *)(iVar1 + 0x10) = param_2;
  return iVar1;
}
