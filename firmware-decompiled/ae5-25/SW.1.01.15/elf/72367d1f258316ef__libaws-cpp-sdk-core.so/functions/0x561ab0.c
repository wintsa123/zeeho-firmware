// 功能：功能未能确认；可见对 aws_byte_buf_from_empty_array、aws_device_random_buffer 的调用。
// 名称：aws_device_random_u64
// 地址：0x561ab0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_device_random_u64(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 auStack_18 [16];

  aws_byte_buf_from_empty_array(auStack_18,param_1,8);
  uVar1 = aws_device_random_buffer(auStack_18);
  return uVar1;
}
