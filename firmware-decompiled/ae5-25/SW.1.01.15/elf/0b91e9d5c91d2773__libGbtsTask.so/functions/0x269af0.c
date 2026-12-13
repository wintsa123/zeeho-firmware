// 功能：功能未能确认；检查条件 param_2 < 7。
// 名称：sm_set_enc_key_sizes
// 地址：0x269af0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00269b28) */

void sm_set_enc_key_sizes(uint param_1,uint param_2)

{
  if (param_2 < 7) {
    param_2 = 7;
  }
  if (param_1 < param_2) {
    param_1 = param_2;
  }
  if (param_1 < 0x11) {
    smcb[0x30] = (undefined1)param_1;
  }
  smcb[0x31] = (char)param_2;
  return;
}
