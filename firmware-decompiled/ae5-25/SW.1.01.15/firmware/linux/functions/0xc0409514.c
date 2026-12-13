// 功能：功能未能确认；可见对 strncasecmp 的调用。
// 名称：match_dev_by_uuid
// 地址：0xc0409514
// 组件：Linux
// 反编译器：Ghidra 12.2

bool match_dev_by_uuid(int param_1,undefined4 *param_2)

{
  int iVar1;

  if (*(char **)(param_1 + 0x144) == (char *)0x0) {
    return false;
  }
  iVar1 = strncasecmp((char *)*param_2,*(char **)(param_1 + 0x144),param_2[1]);
  return iVar1 == 0;
}
