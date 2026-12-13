// 功能：功能未能确认。
// 名称：xmlGetLastChild
// 地址：0x49b5c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlGetLastChild(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0x12)) {
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x10);
}
