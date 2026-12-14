// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001738d4、std::forward<std::allocator<int>const&>、FUN_00175fa2、FUN_00176060，读写参数对象字段，返回处理结果。
// 名称：FUN_00175d0c
// 地址：0x175d0c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00175d0c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,type *param_4)

{
  undefined4 uVar1;
  allocator *paVar2;

  *param_1 = 0;
  uVar1 = FUN_001738d4(param_3);
  paVar2 = std::forward<std::allocator<int>const&>(param_4);
  FUN_00175fa2(param_1 + 1,param_1,param_2,uVar1,paVar2);
  FUN_00176060(param_1,*param_1);
  return param_1;
}
