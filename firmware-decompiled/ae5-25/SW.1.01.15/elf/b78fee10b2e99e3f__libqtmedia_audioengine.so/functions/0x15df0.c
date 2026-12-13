// 功能：功能未能确认。
// 名称：FUN_00015df0
// 地址：0x15df0
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

void FUN_00015df0(undefined4 *param_1,int param_2)

{
  undefined *puVar1;

  if (*(char *)(param_2 + 0x3c) == '\0') {
    puVar1 = &DAT_00017938;
  }
  else {
    puVar1 = &DAT_00017910;
  }
  *param_1 = puVar1;
  return;
}
