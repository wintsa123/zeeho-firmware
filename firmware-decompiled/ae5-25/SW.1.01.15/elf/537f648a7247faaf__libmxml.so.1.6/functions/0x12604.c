// 功能：功能未能确认。
// 名称：mxmlElementGetAttrCount
// 地址：0x12604
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

int mxmlElementGetAttrCount(int *param_1)

{
  if ((param_1 == (int *)0x0) || (*param_1 != 0)) {
    return 0;
  }
  return param_1[7];
}
