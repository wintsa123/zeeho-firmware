// 功能：功能未能确认。
// 名称：mxmlIndexReset
// 地址：0x148f0
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

undefined4 mxmlIndexReset(int param_1)

{
  if ((param_1 == 0) || (*(undefined4 *)(param_1 + 0xc) = 0, *(int *)(param_1 + 4) == 0)) {
    return 0;
  }
  return **(undefined4 **)(param_1 + 0x10);
}
