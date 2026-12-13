// 功能：功能未能确认；可见计算字符串长度、将 UTF-8 数据转换为 Qt 字符串数据的操作。
// 名称：FUN_415174e8
// 地址：0x415174e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

char * FUN_415174e8(char *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  char *__s;

  iVar2 = *param_2;
  __s = (char *)(iVar2 + *(int *)(iVar2 + 0xc));
  if (__s == (char *)0x0) {
    iVar1 = 0;
  }
  else {
    for (iVar1 = 0; (*(int *)(iVar2 + 4) != iVar1 && (__s[iVar1] != '\0')); iVar1 = iVar1 + 1) {
    }
  }
  if ((__s != (char *)0x0) && (iVar1 == -1)) {
    strlen(__s);
  }
  QString::fromUtf8_helper(param_1,(int)__s);
  return param_1;
}
