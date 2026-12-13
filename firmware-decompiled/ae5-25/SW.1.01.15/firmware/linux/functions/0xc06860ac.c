// 功能：功能未能确认；可见对 esp_input_restore_header、esp_input_done 的调用。
// 名称：esp_input_done_esn
// 地址：0xc06860ac
// 组件：Linux
// 反编译器：Ghidra 12.2

void esp_input_done_esn(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  esp_input_restore_header(*(undefined4 *)(param_1 + 0xc));
  esp_input_done(param_1,param_2,extraout_r2,param_4);
  return;
}
