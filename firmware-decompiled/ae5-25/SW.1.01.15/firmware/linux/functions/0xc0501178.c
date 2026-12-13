// 功能：功能未能确认；可见对 strncpy_from_user 的调用。
// 名称：key_get_type_from_user.constprop.0
// 地址：0xc0501178
// 组件：Linux
// 反编译器：Ghidra 12.2

int key_get_type_from_user_constprop_0(char *param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = strncpy_from_user(param_1,param_2,0x20);
  if (-1 < iVar1) {
    if (0x1e < iVar1 - 1U) {
      return -0x16;
    }
    if (*param_1 == '.') {
      return -1;
    }
    iVar1 = 0;
    param_1[0x1f] = '\0';
  }
  return iVar1;
}
