// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_001fc7da
// 地址：0x1fc7da
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001fc7da(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_001fc8da(param_1,param_2);
  }
  return uVar1;
}
