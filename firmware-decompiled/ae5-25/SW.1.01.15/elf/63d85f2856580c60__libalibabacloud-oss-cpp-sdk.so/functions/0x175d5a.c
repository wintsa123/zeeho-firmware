// 功能：功能未能确认；函数体调用了 FUN_001739f4、FUN_00176076。
// 名称：FUN_00175d5a
// 地址：0x175d5a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00175d5a(undefined4 *param_1,undefined4 param_2,undefined4 param_3,type *param_4)

{
  undefined4 uVar1;
  allocator *paVar2;

  *param_1 = 0;
  uVar1 = FUN_001739f4(param_3);
  paVar2 = std::forward<std::allocator<int>const&>(param_4);
  FUN_00176076(param_1 + 1,param_1,param_2,uVar1,paVar2);
  FUN_00176136(param_1,*param_1);
  return param_1;
}
