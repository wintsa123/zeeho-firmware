// 功能：调用 memcpy 复制指定字节数的内存。
// 名称：FUN_00402c68
// 地址：0x402c68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00402c68(undefined4 param_1,undefined4 param_2,void *param_3)

{
  undefined8 local_10;

  local_10._0_4_ = param_1;
  local_10._4_4_ = param_2;
  local_10 = FUN_00402b78(param_1,param_2);
  memcpy(param_3,&local_10,8);
  return;
}
