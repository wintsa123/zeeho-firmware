// 功能：功能未能确认；函数体调用了 FUN_00077a78、FUN_00078694。
// 名称：FUN_000787a4
// 地址：0x787a4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000787a4(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;

  uVar1 = FUN_00077a78(param_1 + 0x50,param_3,param_3,param_4,param_1,param_2,param_3);
  FUN_00078694(param_1,param_2 + 0x18,param_3,uVar1,param_4,param_5);
  return;
}
