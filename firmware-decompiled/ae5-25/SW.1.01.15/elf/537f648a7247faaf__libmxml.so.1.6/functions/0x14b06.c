// 功能：实现 mxmlNewReal：初始化、分配或创建对象并建立所需关联；调用 FUN_00014a24，根据条件分支处理，读写参数对象字段。
// 名称：mxmlNewReal
// 地址：0x14b06
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

void mxmlNewReal(undefined4 param_1)

{
  int iVar1;
  undefined8 in_d0;

  iVar1 = FUN_00014a24(param_1,3);
  if (iVar1 != 0) {
    *(undefined8 *)(iVar1 + 0x18) = in_d0;
  }
  return;
}
