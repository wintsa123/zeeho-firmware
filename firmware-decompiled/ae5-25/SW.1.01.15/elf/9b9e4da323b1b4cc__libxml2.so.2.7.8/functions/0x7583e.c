// 功能：功能未能确认；函数体调用了 FUN_0006fdb4。
// 名称：xmlExpGetStart
// 地址：0x7583e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlExpGetStart(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;

  if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) || (param_4 < 1)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_0006fdb4();
  }
  return uVar1;
}
