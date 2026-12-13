// 功能：功能未能确认。
// 名称：UI_get_result_maxsize
// 地址：0x217ea4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int UI_get_result_maxsize(UI_STRING *uis)

{
  if ((uis == (UI_STRING *)0x0) || (1 < *(int *)uis - 1U)) {
    return -1;
  }
  return *(int *)(uis + 0x14);
}
