// 功能：功能未能确认。
// 名称：UI_get0_test_string
// 地址：0x15675c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * UI_get0_test_string(UI_STRING *uis)

{
  char *pcVar1;

  if (*(int *)uis == 2) {
    pcVar1 = *(char **)(uis + 0x1c);
  }
  else {
    pcVar1 = (char *)0x0;
  }
  return pcVar1;
}
