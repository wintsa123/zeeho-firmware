// 功能：功能未能确认；函数体调用了 FUN_00014a24。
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
