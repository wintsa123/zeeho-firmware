// 功能：功能未能确认；函数体调用了 FUN_00178b38、FUN_00175678。
// 名称：FUN_00178320
// 地址：0x178320
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00178320(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_00178b38(param_2 + 0x18);
  FUN_00175678(param_1,uVar1,param_2 + 0x18);
  return param_1;
}
