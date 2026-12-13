// 功能：读取 memory_id。
// 名称：get_memory_id
// 地址：0x16fc3c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 get_memory_id(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}
