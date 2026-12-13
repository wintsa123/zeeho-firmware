// 功能：功能未能确认；可见调用方 QTextEngine::resolveAdditionalFormats。
// 名称：FUN_41b194b4
// 地址：0x41b194b4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b194b4(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar2 = *param_1;
  while( true ) {
    uVar3 = param_1[-1];
    iVar1 = FUN_41b192a0(param_2,uVar2,uVar3);
    if (iVar1 == 0) break;
    *param_1 = uVar3;
    param_1 = param_1 + -1;
  }
  *param_1 = uVar2;
  return;
}
