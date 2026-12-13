// 功能：读取并返回 param_1 偏移 0xc 处的字段。
// 名称：cgroupns_owner
// 地址：0xc0456280
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cgroupns_owner(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}
