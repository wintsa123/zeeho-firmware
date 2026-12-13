// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：mxmlIndexGetCount
// 地址：0x147ec
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

undefined4 mxmlIndexGetCount(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 4);
  }
  return uVar1;
}
