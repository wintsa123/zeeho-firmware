// 功能：功能未能确认；函数体调用了 FUN_0017a620、FUN_0017a638。
// 名称：FUN_0017a1c4
// 地址：0x17a1c4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0017a1c4(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_0017a620(param_1);
  uVar1 = FUN_0017a638(uVar1);
  return uVar1;
}
