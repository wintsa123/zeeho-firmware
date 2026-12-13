// 功能：功能未能确认；可见对 esp_input_done2、xfrm_input_resume 的调用。
// 名称：esp_input_done
// 地址：0xc0685e10
// 组件：Linux
// 反编译器：Ghidra 12.2

void esp_input_done(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 0xc);
  uVar1 = esp_input_done2(uVar2);
  xfrm_input_resume(uVar2,uVar1);
  return;
}
