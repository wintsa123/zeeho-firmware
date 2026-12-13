// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x24 处的操作。
// 名称：xmlSetNs
// 地址：0x48824
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSetNs(int param_1,undefined4 param_2)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 4) - 1U < 2)) {
    *(undefined4 *)(param_1 + 0x24) = param_2;
  }
  return;
}
