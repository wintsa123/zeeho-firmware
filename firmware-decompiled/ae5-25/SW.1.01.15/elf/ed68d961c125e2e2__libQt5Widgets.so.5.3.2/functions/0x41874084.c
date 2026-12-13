// 功能：功能未能确认；可见调用方 QApplicationPrivate::notifyWindowIconChanged。
// 名称：FUN_41874084
// 地址：0x41874084
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41874084(int *param_1,int *param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  iVar4 = *param_1;
  iVar5 = *(int *)(iVar4 + 8);
  iVar2 = *(int *)(iVar4 + 0xc) - iVar5;
  if ((int)param_3 < 0) {
    param_3 = param_3 + iVar2;
    param_3 = param_3 & ~((int)param_3 >> 0x1f);
  }
  if ((int)param_3 < iVar2) {
    iVar2 = iVar4 + 0x10;
    piVar1 = (int *)(iVar2 + (param_3 + iVar5) * 4);
    do {
      piVar3 = piVar1;
      if (piVar3 == (int *)(iVar2 + *(int *)(iVar4 + 0xc) * 4)) goto LAB_418740c4;
      piVar1 = piVar3 + 1;
    } while (*piVar3 != *param_2);
    iVar2 = (int)piVar3 - (iVar2 + iVar5 * 4) >> 2;
  }
  else {
LAB_418740c4:
    iVar2 = -1;
  }
  return iVar2;
}
