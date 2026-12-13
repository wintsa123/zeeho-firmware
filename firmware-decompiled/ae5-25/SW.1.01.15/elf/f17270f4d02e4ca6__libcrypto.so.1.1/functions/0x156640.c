// 功能：功能未能确认。
// 名称：UI_method_get_prompt_constructor
// 地址：0x156640
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * UI_method_get_prompt_constructor(UI *param_1,char *param_2,char *param_3)

{
  char *pcVar1;

  pcVar1 = (char *)0x0;
  if (param_1 != (UI *)0x0) {
    pcVar1 = *(char **)(param_1 + 0x20);
  }
  return pcVar1;
}
