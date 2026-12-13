// 功能：功能未能确认；函数体调用了 FUN_001c7502、FUN_001c746e。
// 名称：FUN_001c7570
// 地址：0x1c7570
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001c7570(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_001c7502(param_1,param_2);
  uVar2 = FUN_001c746e(param_1);
  FUN_001c9d62(param_3,param_4,uVar1,uVar2);
  return uVar1;
}
