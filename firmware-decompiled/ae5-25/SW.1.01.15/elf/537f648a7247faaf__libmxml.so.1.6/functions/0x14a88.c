// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// 名称：mxmlNewElement
// 地址：0x14a88
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

int mxmlNewElement(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;

  if (param_2 == (char *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00014a24(param_1,0,param_3,param_4,param_4);
    if (iVar1 != 0) {
      pcVar2 = strdup(param_2);
      *(char **)(iVar1 + 0x18) = pcVar2;
    }
  }
  return iVar1;
}
