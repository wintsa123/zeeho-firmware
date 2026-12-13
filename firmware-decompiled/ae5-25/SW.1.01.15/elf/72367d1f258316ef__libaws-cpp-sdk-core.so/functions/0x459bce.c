// 功能：功能未能确认；函数体调用了 FUN_00459b4c、FUN_00459aa8。
// 名称：FUN_00459bce
// 地址：0x459bce
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined8 FUN_00459bce(undefined4 param_1)

{
  undefined8 uVar1;

  uVar1 = FUN_00459b4c(param_1);
  uVar1 = FUN_00459aa8(0,0,(int)uVar1,(int)((ulonglong)uVar1 >> 0x20),param_1);
  return uVar1;
}
