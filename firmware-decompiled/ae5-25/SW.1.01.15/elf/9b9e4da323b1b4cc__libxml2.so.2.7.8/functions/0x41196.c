// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x24 处的操作。
// 名称：xmlSetNs
// 地址：0x41196
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSetNs(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x24) = param_2;
  }
  return;
}
