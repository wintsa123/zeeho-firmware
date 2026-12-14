// 功能：实现 mxmlNewText：初始化、分配或创建对象并建立所需关联；调用 FUN_00014a24、strdup，根据条件分支处理，读写参数对象字段，返回处理结果。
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
