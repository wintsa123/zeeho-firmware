// 功能：功能未能确认；可见对 gckOS_GetProfileTick、gckOS_ZeroMemory 的调用。
// 名称：gckSTATETIMER_Reset
// 地址：0xc057c12c
// 组件：Linux
// 反编译器：Ghidra 12.2

void gckSTATETIMER_Reset(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iStack_18;
  int iStack_14;

  if (param_3 == 0 && param_4 == 0) {
    gckOS_GetProfileTick(&iStack_18);
  }
  else {
    iStack_18 = param_3;
    iStack_14 = param_4;
  }
  *param_1 = iStack_18;
  param_1[1] = iStack_14;
  param_1[2] = iStack_18;
  param_1[3] = iStack_14;
  gckOS_ZeroMemory(param_1 + 4,0x20);
  return;
}
