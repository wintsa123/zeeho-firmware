// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：xmlAutomataGetInitState
// 地址：0x88140
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlAutomataGetInitState(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x10);
  }
  return uVar1;
}
