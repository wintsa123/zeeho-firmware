// 功能：功能未能确认；可见对 strlen、__assert_fail 的调用。
// 名称：FUN_00018ec0
// 地址：0x18ec0
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00018ec0(char *param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  char *__n;
  char *pcVar3;

  sVar1 = strlen(param_2);
  if (sVar1 != 6) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("strlen (what) == 6","nis_defaults.c",0x25,"searchXYX");
  }
  iVar2 = strncmp(param_1,param_2,6);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("strncmp (str, what, 6) == 0","nis_defaults.c",0x26,"searchXYX");
  }
  if (param_1[6] == '\0' || param_1[6] == ':') {
    strdup("");
    return;
  }
  pcVar3 = param_1 + 6;
  do {
    __n = pcVar3 + (-5 - (int)param_1);
    pcVar3 = pcVar3 + 1;
  } while (*pcVar3 != '\0' && *pcVar3 != ':');
  strndup(param_1 + 6,(size_t)__n);
  return;
}
