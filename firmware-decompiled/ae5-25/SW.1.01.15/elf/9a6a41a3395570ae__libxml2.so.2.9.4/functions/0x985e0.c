// 功能：功能未能确认；函数体调用了 FUN_000977f0。
// 名称：FUN_000985e0
// 地址：0x985e0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000985e0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  if (param_1 == 0 || (param_2 == 0 || param_3 == 0)) {
    return 0;
  }
  uVar1 = FUN_000977f0();
  return uVar1;
}
