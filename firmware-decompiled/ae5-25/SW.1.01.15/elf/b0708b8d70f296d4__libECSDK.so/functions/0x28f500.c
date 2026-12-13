// 功能：功能未能确认；函数体调用了 FUN_0028f43c。
// 名称：FUN_0028f500
// 地址：0x28f500
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0028f500(int param_1)

{
  undefined4 uVar1;

  if (**(byte **)(param_1 + 0xc) - 0x49 < 2) {
    *(byte **)(param_1 + 0xc) = *(byte **)(param_1 + 0xc) + 1;
    uVar1 = FUN_0028f43c();
    return uVar1;
  }
  return 0;
}
