// 功能：实现 center_chs_2g_num：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：center_chs_2g_num
// 地址：0x45210
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 center_chs_2g_num(uint param_1)

{
  undefined1 uVar1;

  if (param_1 < 2) {
    uVar1 = (&center_chs_2g_by_bw)[param_1 * 8];
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
