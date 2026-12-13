// 功能：功能未能确认。
// 名称：UI_get0_result_string
// 地址：0x217e0c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * UI_get0_result_string(UI_STRING *uis)

{
  if ((uis == (UI_STRING *)0x0) || (1 < *(int *)uis - 1U)) {
    return (char *)0x0;
  }
  return *(char **)(uis + 0xc);
}
