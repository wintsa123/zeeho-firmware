// 功能：功能未能确认。
// 名称：UI_get0_action_string
// 地址：0x217dfc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * UI_get0_action_string(UI_STRING *uis)

{
  if ((uis == (UI_STRING *)0x0) || (*(int *)uis != 3)) {
    return (char *)0x0;
  }
  return *(char **)(uis + 0x10);
}
