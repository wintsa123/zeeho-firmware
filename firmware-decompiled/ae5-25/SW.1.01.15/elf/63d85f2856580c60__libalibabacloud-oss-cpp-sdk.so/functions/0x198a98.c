// 功能：功能未能确认；函数体调用了 FUN_00199e7a、FUN_00199e90。
// 名称：FUN_00198a98
// 地址：0x198a98
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00198a98(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar2 = *param_1;
  uVar3 = param_1[1];
  uVar1 = FUN_00199e7a(param_1);
  FUN_00199e90(uVar2,uVar3,uVar1);
  FUN_00198a5a(param_1);
  return param_1;
}
