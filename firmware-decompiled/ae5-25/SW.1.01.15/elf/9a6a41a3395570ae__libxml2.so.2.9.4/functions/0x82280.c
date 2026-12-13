// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：xmlBufGetAllocationScheme
// 地址：0x82280
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlBufGetAllocationScheme(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(param_1 + 0xc);
}
