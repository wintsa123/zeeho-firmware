// 功能：功能未能确认；函数体调用了 FUN_000830d4。
// 名称：xmlExpGetStart
// 地址：0x89d70
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlExpGetStart(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;

  if (param_2 == 0 || param_1 == 0) {
    return 0xffffffff;
  }
  if (param_3 == 0 || param_4 < 1) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_000830d4();
  }
  return uVar1;
}
