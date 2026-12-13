// 功能：功能未能确认。
// 名称：FUN_000410ac
// 地址：0x410ac
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000410ac(int param_1,uint param_2)

{
  *(byte *)(param_1 + (param_2 >> 3)) =
       *(byte *)(param_1 + (param_2 >> 3)) & ~(byte)(1 << (param_2 & 7));
  *(undefined4 *)(DAT_000d9a80 + 4) = 1;
  return;
}
