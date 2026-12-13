// 功能：功能未能确认；可见将 param_2 写入 iVar1 偏移 0x18 处的操作。
// 名称：mxmlNewInteger
// 地址：0x14aa8
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

void mxmlNewInteger(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_00014a24(param_1,1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x18) = param_2;
  }
  return;
}
