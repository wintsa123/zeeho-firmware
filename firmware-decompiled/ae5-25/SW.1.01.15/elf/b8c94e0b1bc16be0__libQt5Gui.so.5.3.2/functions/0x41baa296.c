// 功能：功能未能确认；可见调用方 QPainterReplayer::process。
// 名称：FUN_41baa296
// 地址：0x41baa296
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41baa296(int *param_1,int param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;

  iVar2 = *(int *)(param_2 + 8);
  uVar6 = param_3[1];
  iVar5 = *(int *)(iVar2 + 0xc);
  uVar7 = param_3[2];
  uVar3 = *param_3;
  iVar1 = *(int *)(param_2 + 4);
  if (-1 < (int)uVar7) {
    iVar4 = uVar7 + 1;
  }
  else {
    iVar4 = 0;
  }
  if (-1 < (int)uVar7) {
    iVar4 = *(int *)(iVar1 + 0xc) + iVar4 * 4 + iVar1;
  }
  iVar1 = *(int *)(iVar1 + uVar7 * 4 + *(int *)(iVar1 + 0xc));
  *param_1 = iVar4;
  param_1[1] = iVar5 + uVar6 * 4 + iVar2;
  param_1[2] = uVar3 >> 8;
  param_1[3] = iVar1;
  return;
}
