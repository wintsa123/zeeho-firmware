// 功能：功能未能确认；可见函数指针操作。
// 名称：aws_hash_update
// 地址：0x545972
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_hash_update(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = (**(code **)(*(int *)(param_1 + 4) + 0xc))(param_1,param_2);
  return uVar1;
}
