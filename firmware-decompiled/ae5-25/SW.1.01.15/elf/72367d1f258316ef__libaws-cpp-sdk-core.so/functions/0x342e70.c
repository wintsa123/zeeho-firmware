// 功能：功能未能确认；函数体调用了 FUN_003431de、FUN_003431f6。
// 名称：FUN_00342e70
// 地址：0x342e70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00342e70(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_003431de(param_1);
  uVar1 = FUN_003431f6(uVar1);
  return uVar1;
}
