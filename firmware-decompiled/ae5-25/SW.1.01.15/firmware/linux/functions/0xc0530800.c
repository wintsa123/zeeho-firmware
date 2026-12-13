// 功能：功能未能确认；可见在给定长度内比较字符串的操作。
// 名称：kobject_action_type
// 地址：0xc0530800
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kobject_action_type(char *param_1,size_t param_2,int *param_3)

{
  int iVar1;
  char *__s1;
  int iVar2;
  size_t sVar3;

  if (param_2 == 0) {
    return 0xffffffea;
  }
  sVar3 = param_2 - 1;
  if ((param_1[sVar3] == '\0' || param_1[sVar3] == '\n') && (param_2 = sVar3, sVar3 == 0)) {
    return 0xffffffea;
  }
  iVar2 = 0;
  __s1 = "add";
  while ((iVar1 = strncmp(__s1,param_1,param_2), iVar1 != 0 || (__s1[param_2] != '\0'))) {
    iVar2 = iVar2 + 1;
    if (iVar2 == 6) {
      return 0xffffffea;
    }
    __s1 = *(char **)(&DAT_c06e3f98 + iVar2 * 4);
  }
  *param_3 = iVar2;
  return 0;
}
