// 功能：功能未能确认；可见对 gckOS_GetProcessID 的调用。
// 名称：gckLINKQUEUE_Enqueue
// 地址：0xc0571528
// 组件：Linux
// 反编译器：Ghidra 12.2

void gckLINKQUEUE_Enqueue
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int unaff_r5;

  iVar1 = *(int *)(param_1 + 0x508);
  if (iVar1 != 0x40) {
    iVar2 = iVar1 + 1;
  }
  else {
    unaff_r5 = *(int *)(param_1 + 0x504);
    iVar2 = 0x40;
  }
  *(int *)(param_1 + 0x508) = iVar2;
  if (iVar1 == 0x40) {
    *(uint *)(param_1 + 0x504) = unaff_r5 + 1U & 0x3f;
  }
  iVar1 = *(int *)(param_1 + 0x500) * 0x14;
  iVar2 = param_1 + iVar1;
  *(undefined4 *)(param_1 + iVar1) = param_2;
  *(undefined4 *)(iVar2 + 0xc) = param_4;
  *(undefined4 *)(iVar2 + 0x10) = param_5;
  *(undefined4 *)(iVar2 + 4) = param_3;
  gckOS_GetProcessID(iVar1 + 8 + param_1);
  *(uint *)(param_1 + 0x500) = *(int *)(param_1 + 0x500) + 1U & 0x3f;
  return;
}
