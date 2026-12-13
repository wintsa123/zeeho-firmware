// 功能：功能未能确认；可见调用方 QGridLayoutEngine::rowStretchFactor。
// 名称：FUN_41bb2246
// 地址：0x41bb2246
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41bb2246(undefined4 *param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  if (param_3 < *(uint *)(param_2 + 4)) {
    puVar1 = (undefined4 *)(param_2 + param_3 * 8 + *(int *)(param_2 + 0xc));
    uVar2 = puVar1[1];
    *param_1 = *puVar1;
    param_1[1] = uVar2;
  }
  else {
    *param_1 = 0xffffffff;
    param_1[1] = 0;
  }
  return param_1;
}
