// 功能：功能未能确认；可见对 kfree 的调用。
// 名称：splice_shrink_spd
// 地址：0xc04ad758
// 组件：Linux
// 反编译器：Ghidra 12.2

void splice_shrink_spd(undefined4 *param_1)

{
  if ((uint)param_1[3] < 0x11) {
    return;
  }
  kfree(*param_1);
  kfree(param_1[1]);
  return;
}
