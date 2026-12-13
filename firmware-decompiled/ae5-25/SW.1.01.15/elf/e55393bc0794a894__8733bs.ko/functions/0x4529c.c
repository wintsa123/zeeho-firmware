// 功能：功能未能确认。
// 名称：center_chs_2g
// 地址：0x4529c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 center_chs_2g(uint param_1,uint param_2)

{
  if (1 < param_1) {
    return 0;
  }
  if (param_2 < (byte)(&center_chs_2g_by_bw)[param_1 * 8]) {
    return *(undefined1 *)(*(int *)(&DAT_0017786c + param_1 * 8) + param_2);
  }
  return 0;
}
