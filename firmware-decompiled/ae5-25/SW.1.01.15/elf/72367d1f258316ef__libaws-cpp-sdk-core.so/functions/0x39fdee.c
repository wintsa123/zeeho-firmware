// 功能：功能未能确认；函数体调用了 FUN_003a1944、FUN_00384574。
// 名称：FUN_0039fdee
// 地址：0x39fdee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0039fdee(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_44 [60];

  uVar1 = FUN_003a1944(param_2);
  FUN_00384574(auStack_44,uVar1);
  FUN_003a195a(param_1,auStack_44);
  FUN_0038455a(auStack_44);
  return param_1;
}
