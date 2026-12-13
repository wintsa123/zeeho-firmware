// 功能：功能未能确认；检查条件 param_1 < 4。
// 名称：center_chs_5g_num
// 地址：0x452ca
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 center_chs_5g_num(uint param_1)

{
  undefined1 uVar1;

  if (param_1 < 4) {
    uVar1 = center_chs_5g_by_bw[param_1 * 8];
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
