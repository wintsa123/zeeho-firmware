// 功能：功能未能确认；函数体调用了 FUN_0008b934。
// 名称：FUN_00086068
// 地址：0x86068
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_00086068(char *param_1)

{
  int iVar1;

  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
LAB_00086070:
    return ".";
  }
  iVar1 = FUN_0008b934();
  do {
    iVar1 = iVar1 + -1;
    if (param_1[iVar1] != '/') goto LAB_00086086;
  } while (iVar1 != 0);
LAB_00086070:
  return "/";
  while (iVar1 = iVar1 + -1, param_1[iVar1] != '/') {
LAB_00086086:
    if (iVar1 == 0) goto LAB_00086070;
  }
  while (iVar1 != 0) {
    if (param_1[iVar1 + -1] != '/') {
      param_1[iVar1] = '\0';
      return param_1;
    }
    iVar1 = iVar1 + -1;
  }
  goto LAB_00086070;
}
