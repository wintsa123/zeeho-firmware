// 功能：通过表中偏移 8 处的函数指针转发调用。
// 名称：aws_hash_destroy
// 地址：0x545958
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_hash_destroy(int param_1)

{
  (**(code **)(*(int *)(param_1 + 4) + 8))(param_1);
  return;
}
