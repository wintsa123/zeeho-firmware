// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：xmlAutomataNewState
// 地址：0x74684
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlAutomataNewState(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = FUN_0006fea0();
    FUN_0006fef0(param_1,uVar1);
  }
  return uVar1;
}
