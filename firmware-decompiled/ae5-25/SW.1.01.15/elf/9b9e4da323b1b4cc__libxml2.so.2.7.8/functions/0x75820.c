// 功能：功能未能确认；函数体调用了 FUN_0006fd2c。
// 名称：xmlExpGetLanguage
// 地址：0x75820
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlExpGetLanguage(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;

  if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) || (param_4 < 1)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_0006fd2c();
  }
  return uVar1;
}
