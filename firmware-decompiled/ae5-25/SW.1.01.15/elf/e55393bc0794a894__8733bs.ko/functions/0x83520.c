// 功能：功能未能确认；可见对 strlen、strncasecmp 的调用。
// 名称：rtw_android_cmdstr_to_num
// 地址：0x83520
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int rtw_android_cmdstr_to_num(char *param_1)

{
  size_t __n;
  int iVar1;
  char *__s;
  int iVar2;
  undefined4 *puVar3;

  iVar2 = 0;
  puVar3 = &android_wifi_cmd_str;
  do {
    __s = (char *)*puVar3;
    __n = strlen(__s);
    iVar1 = strncasecmp(param_1,__s,__n);
    if (iVar1 == 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar2 != 0x29);
  return 0x29;
}
