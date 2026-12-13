// 功能：功能未能确认；函数体调用了 FUN_00013a38、FUN_00014a08。
// 名称：FUN_00014a68
// 地址：0x14a68
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00014a68(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_00013a38(param_3);
  FUN_00014a08(param_1,param_2,uVar1,param_4);
  return;
}
