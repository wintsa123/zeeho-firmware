// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// 名称：mxmlNewText
// 地址：0x14b22
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

int mxmlNewText(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;

  if (param_3 == (char *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00014a24(param_1,4);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x18) = param_2;
      pcVar2 = strdup(param_3);
      *(char **)(iVar1 + 0x1c) = pcVar2;
    }
  }
  return iVar1;
}
