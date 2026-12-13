// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x27c4 处的操作。
// 名称：halrf_cmn_info_init
// 地址：0xefaf4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_cmn_info_init(int param_1,int param_2,undefined1 param_3)

{
  if (param_2 == 6) {
    *(undefined1 *)(param_1 + 0x27c4) = param_3;
    return;
  }
  if (param_2 == 0xc) {
    *(undefined1 *)(param_1 + 0x3319) = param_3;
  }
  else if (param_2 == 2) {
    *(undefined1 *)(param_1 + 0x2789) = param_3;
    return;
  }
  return;
}
