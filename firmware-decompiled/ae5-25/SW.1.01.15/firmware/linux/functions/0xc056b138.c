// 功能：功能未能确认；可见对 gckHARDWARE_Interrupt 的调用。
// 名称：gckKERNEL_Notify
// 地址：0xc056b138
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckKERNEL_Notify(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    uVar1 = gckHARDWARE_Interrupt(*(undefined4 *)(param_1 + 0xc),param_3);
    return uVar1;
  }
  return 0;
}
