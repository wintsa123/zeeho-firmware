// 功能：功能未能确认；可见对 QRegion、detach 的调用。
// 名称：intersected
// 地址：0x41b9f61a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::intersected(QRegion const&) const */

QRegion * QRegion::intersected(QRegion *param_1)

{
  int iVar1;
  QRegion *in_r1;
  QRegion *in_r2;
  int *extraout_r2;
  int *piVar2;
  int *piVar3;
  int local_30 [4];

  piVar3 = *(int **)(*(int *)in_r1 + 4);
  iVar1 = FUN_41b9ce14(piVar3);
  if (iVar1 != 0) {
LAB_41b9f65e:
    QRegion(param_1);
    return param_1;
  }
  piVar2 = *(int **)(*extraout_r2 + 4);
  iVar1 = FUN_41b9ce14(piVar2);
  if ((((iVar1 != 0) || (piVar3[4] < piVar2[2])) || (piVar2[4] < piVar3[2])) ||
     ((piVar3[5] < piVar2[3] || (piVar2[5] < piVar3[3])))) goto LAB_41b9f65e;
  iVar1 = FUN_41ba0018(piVar2,piVar3 + 2);
  if (iVar1 != 0) {
    in_r2 = in_r1;
LAB_41b9f67c:
    QRegion(param_1,in_r2);
    return param_1;
  }
  iVar1 = FUN_41ba0018(piVar3,piVar2 + 2);
  if (iVar1 != 0) goto LAB_41b9f67c;
  if (*piVar2 == 1) {
    if (*piVar3 == 1) {
      FUN_41b9ce24((QRegion *)local_30,piVar2 + 2,piVar3 + 2);
      QRegion(param_1,(QRegion *)local_30,0);
      return param_1;
    }
    QRegion((QRegion *)local_30,in_r1);
    detach();
    iVar1 = *(int *)in_r2;
  }
  else {
    if (*piVar3 != 1) {
      QRegion((QRegion *)local_30);
      detach();
      FUN_41b9e086(*(undefined4 *)(local_30[0] + 4),*(undefined4 *)(*(int *)in_r1 + 4),
                   *(undefined4 *)(*(int *)in_r2 + 4),0x41b9e559,0,0);
      FUN_41b9cfc8(*(undefined4 *)(local_30[0] + 4));
      goto LAB_41b9f6d8;
    }
    QRegion((QRegion *)local_30,in_r2);
    detach();
    iVar1 = *(int *)in_r1;
  }
  FUN_41b9daa4(*(undefined4 *)(local_30[0] + 4),*(int *)(iVar1 + 4) + 8);
LAB_41b9f6d8:
  QRegion(param_1,(QRegion *)local_30);
  ~QRegion((QRegion *)local_30);
  return param_1;
}
