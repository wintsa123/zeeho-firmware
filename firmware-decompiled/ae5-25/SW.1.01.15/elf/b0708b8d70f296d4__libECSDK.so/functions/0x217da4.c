// 功能：功能未能确认。
// 名称：UI_method_set_prompt_constructor
// 地址：0x217da4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int UI_method_set_prompt_constructor(UI_METHOD *method,prompt_constructor *prompt_constructor)

{
  if (method == (UI_METHOD *)0x0) {
    return -1;
  }
  *(prompt_constructor **)(method + 0x18) = prompt_constructor;
  return 0;
}
