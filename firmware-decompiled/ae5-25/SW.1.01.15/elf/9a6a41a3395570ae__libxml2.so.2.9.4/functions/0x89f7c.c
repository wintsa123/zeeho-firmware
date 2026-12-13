// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：xmlExpCtxtNbNodes
// 地址：0x89f7c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlExpCtxtNbNodes(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(param_1 + 0x10);
}
