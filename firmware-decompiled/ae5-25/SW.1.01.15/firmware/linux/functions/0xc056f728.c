// 功能：功能未能确认；可见对 _DebugFSPrint_constprop_0 的调用。
// 名称：gckDEBUGFS_Print
// 地址：0xc056f728
// 组件：Linux
// 反编译器：Ghidra 12.2

void gckDEBUGFS_Print(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *apuStack_1c [2];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  apuStack_1c[0] = &uStack_c;
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  _DebugFSPrint_constprop_0(param_1,apuStack_1c);
  return;
}
