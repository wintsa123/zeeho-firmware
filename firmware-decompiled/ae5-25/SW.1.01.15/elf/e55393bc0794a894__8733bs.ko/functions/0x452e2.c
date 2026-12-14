// 功能：实现 center_chs_5g：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：center_chs_5g
// 地址：0x452e2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 center_chs_5g(uint param_1,uint param_2)

{
  if (3 < param_1) {
    return 0;
  }
  if (param_2 < (byte)center_chs_5g_by_bw[param_1 * 8]) {
    return *(undefined1 *)(*(int *)(center_chs_5g_by_bw + param_1 * 8 + 4) + param_2);
  }
  return 0;
}
