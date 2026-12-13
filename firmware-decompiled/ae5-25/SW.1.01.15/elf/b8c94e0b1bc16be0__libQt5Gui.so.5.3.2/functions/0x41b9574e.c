// 功能：功能未能确认；可见对 QPainterPath::QPainterPath 的调用。
// 名称：FUN_41b9574e
// 地址：0x41b9574e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPainterPath * FUN_41b9574e(QPainterPath *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;

  QPainterPath::QPainterPath(param_1);
  for (iVar2 = 0; iVar2 < *(int *)(param_2 + 4); iVar2 = iVar2 + 1) {
    piVar1 = (int *)FUN_41b97ee8(param_2,iVar2);
    if (*piVar1 << 0x1b < 0) {
      FUN_41b950b2(param_1,param_2,iVar2,1,param_4);
    }
    if (*piVar1 << 0x1a < 0) {
      FUN_41b950b2(param_1,param_2,iVar2,0,param_4);
    }
  }
  return param_1;
}
