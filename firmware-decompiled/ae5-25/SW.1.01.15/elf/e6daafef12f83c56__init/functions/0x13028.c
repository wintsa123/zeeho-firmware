// 功能：功能未能确认；可见在给定长度内比较字符串、计算字符串长度的操作。
// 名称：FUN_00013028
// 地址：0x13028
// 组件：init
// 反编译器：Ghidra 12.2

void FUN_00013028(char *param_1,char *param_2)

{
  int iVar1;
  size_t __n;
  char *pcVar2;
  undefined4 *puVar3;

  if (DAT_0002d648 == 0) {
    return;
  }
  for (puVar3 = DAT_0002c470; (undefined4 **)puVar3 != &DAT_0002c470; puVar3 = (undefined4 *)*puVar3
      ) {
    pcVar2 = (char *)puVar3[7];
    iVar1 = strncmp(pcVar2,"property:",9);
    if (iVar1 == 0) {
      pcVar2 = pcVar2 + 9;
      __n = strlen(param_1);
      iVar1 = strncmp(param_1,pcVar2,__n);
      if ((iVar1 == 0) && (pcVar2[__n] == '=')) {
        iVar1 = strcmp(pcVar2 + __n + 1,param_2);
        if ((iVar1 == 0) || (iVar1 = strcmp(pcVar2 + __n + 1,"*"), iVar1 == 0)) {
          FUN_00014940(puVar3);
        }
      }
    }
  }
  return;
}
