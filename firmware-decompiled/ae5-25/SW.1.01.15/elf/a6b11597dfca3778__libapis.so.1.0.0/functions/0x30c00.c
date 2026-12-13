// 功能：功能未能确认；可见查找子串、计算字符串长度的操作。
// 名称：count_substr
// 地址：0x30c00
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* BT936Control::count_substr(char*, char*) */

int __thiscall BT936Control::count_substr(BT936Control *this,char *param_1,char *param_2)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;

  iVar3 = 0;
  while (pcVar1 = strstr(param_1,param_2), pcVar1 != (char *)0x0) {
    iVar3 = iVar3 + 1;
    sVar2 = strlen(param_2);
    param_1 = pcVar1 + sVar2;
  }
  return iVar3;
}
