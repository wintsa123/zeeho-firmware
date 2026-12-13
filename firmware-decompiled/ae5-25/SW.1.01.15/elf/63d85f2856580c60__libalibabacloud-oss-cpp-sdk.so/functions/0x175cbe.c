// 功能：功能未能确认；函数体调用了 FUN_001737b4、FUN_00175ecc。
// 名称：FUN_00175cbe
// 地址：0x175cbe
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00175cbe(undefined4 *param_1,undefined4 param_2,undefined4 param_3,type *param_4)

{
  undefined4 uVar1;
  allocator *paVar2;

  *param_1 = 0;
  uVar1 = FUN_001737b4(param_3);
  paVar2 = std::forward<std::allocator<int>const&>(param_4);
  FUN_00175ecc(param_1 + 1,param_1,param_2,uVar1,paVar2);
  FUN_00175f8c(param_1,*param_1);
  return param_1;
}
