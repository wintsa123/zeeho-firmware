// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00173694、std::forward<std::allocator<int>const&>、FUN_00175df6、FUN_00175eb6，读写参数对象字段，返回处理结果。
// 名称：FUN_00175c70
// 地址：0x175c70
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00175c70(undefined4 *param_1,undefined4 param_2,undefined4 param_3,type *param_4)

{
  undefined4 uVar1;
  allocator *paVar2;

  *param_1 = 0;
  uVar1 = FUN_00173694(param_3);
  paVar2 = std::forward<std::allocator<int>const&>(param_4);
  FUN_00175df6(param_1 + 1,param_1,param_2,uVar1,paVar2);
  FUN_00175eb6(param_1,*param_1);
  return param_1;
}
