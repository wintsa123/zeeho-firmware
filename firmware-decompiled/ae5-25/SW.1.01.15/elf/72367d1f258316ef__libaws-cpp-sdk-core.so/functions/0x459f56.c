// 功能：生成并返回一个 64 位随机数
// 名称：FUN_00459f56
// 地址：0x459f56
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8 FUN_00459f56(void)

{
  undefined8 local_10;

  local_10 = 0;
  aws_device_random_u64(&local_10);
  return local_10;
}
