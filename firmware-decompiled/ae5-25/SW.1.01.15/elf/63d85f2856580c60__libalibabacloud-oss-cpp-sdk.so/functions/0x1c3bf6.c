// 功能：功能未能确认；函数体调用了 FUN_001c3ce6、FUN_001c3d06。
// 名称：FUN_001c3bf6
// 地址：0x1c3bf6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c3bf6(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  double in_d0;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;

  uVar1 = FUN_001c3ce6(param_1);
  if ((in_d0 < (double)CONCAT44(extraout_s1,uVar1)) ||
     (uVar1 = FUN_001c3d06(param_2), (double)CONCAT44(extraout_s1_00,uVar1) < in_d0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
