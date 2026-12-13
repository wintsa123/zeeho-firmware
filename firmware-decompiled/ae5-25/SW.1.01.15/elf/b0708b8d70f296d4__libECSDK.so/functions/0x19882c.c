// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_0019882c
// 地址：0x19882c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined1 FUN_0019882c(int param_1)

{
  undefined1 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined1 *)(param_1 + 0x78);
  }
  return uVar1;
}
