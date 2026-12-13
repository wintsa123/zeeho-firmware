// 功能：功能未能确认；可见对 strlen、strncasecmp 的调用。
// 名称：FUN_0049cada
// 地址：0x49cada
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0049cada(char *param_1,size_t param_2,int param_3)

{
  size_t sVar1;
  int iVar2;
  char *__s;
  undefined4 uVar3;

  if (*(char *)(param_3 + 0x6f8) == '\0') {
    uVar3 = 0;
  }
  else {
    sVar1 = strlen((char *)(param_3 + 0x6f8));
    if ((param_2 == sVar1) &&
       (iVar2 = strncasecmp((char *)(param_3 + 0x6f8),param_1,param_2), iVar2 == 0)) {
      uVar3 = 1;
    }
    else {
      if ((2 < param_2) && ((*param_1 == '*' && (param_1[1] == '.')))) {
        __s = strchr((char *)(param_3 + 0x6f8),0x2e);
        if (__s == (char *)0x0) {
          return 0;
        }
        sVar1 = strlen(__s);
        if ((sVar1 == param_2 - 1) && (iVar2 = strncasecmp(__s,param_1 + 1,param_2 - 1), iVar2 == 0)
           ) {
          return 1;
        }
      }
      uVar3 = 0;
    }
  }
  return uVar3;
}
