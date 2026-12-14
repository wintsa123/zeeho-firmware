// 功能：计算指针值的哈希：把32位指针值放入局部缓冲区，以常量初值 0x28aed2a6/0x2b7e1516 调用哈希混合核心，返回64位结果。
// 名称：aws_hash_ptr
// 地址：0x567b50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8 aws_hash_ptr(undefined4 param_1)

{
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_c = 0x2b7e1516;
  local_10 = 0x28aed2a6;
  local_14 = param_1;
  FUN_0056556a(&local_14,4,&local_10,&local_c);
  return CONCAT44(local_c,local_10);
}
