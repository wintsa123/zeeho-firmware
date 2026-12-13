// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_0019a6ec
// 地址：0x19a6ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0019a6ec(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0xb0);
  }
  return uVar1;
}
