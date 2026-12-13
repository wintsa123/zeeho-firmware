// 功能：功能未能确认。
// 名称：FUN_ram_02dc6014
// 地址：0x2dc6014
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc6014(int param_1,undefined4 *param_2)

{
  if ((param_2 == (undefined4 *)0x0) || (param_1 == 0)) {
    return 0xffffffe8;
  }
  *(undefined4 *)(param_1 + 0x260) = *param_2;
  *(undefined1 *)(param_1 + 0x264) = *(undefined1 *)(param_2 + 1);
  *(undefined1 *)(param_1 + 0x265) = *(undefined1 *)((int)param_2 + 5);
  *(undefined1 *)(param_1 + 0x266) = *(undefined1 *)((int)param_2 + 6);
  return 0;
}
