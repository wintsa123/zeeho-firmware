// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：nl_addr_put
// 地址：0x168a0
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_addr_put(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x10) == 1) {
      FUN_000167b4();
      return;
    }
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
  }
  return;
}
