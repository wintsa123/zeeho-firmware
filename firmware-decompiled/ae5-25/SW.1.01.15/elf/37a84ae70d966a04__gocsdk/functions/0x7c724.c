// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_0007c724
// 地址：0x7c724
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0007c724(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    return 0x7fffffff;
  }
  uVar1 = FUN_00087e38();
  return uVar1;
}
