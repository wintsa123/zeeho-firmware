// 功能：实现 intersected：处理相关业务逻辑；调用 QRegion::intersected、FUN_41b9ce14、FUN_41b9ff50、FUN_41ba0042、FUN_41ba0018，根据条件分支处理，返回处理结果。
// 名称：intersected
// 地址：0x41b9f766
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::intersected(QRect const&) const */

QRect * QRegion::intersected(QRect *param_1)

{
  int iVar1;
  QRegion *in_r1;
  int *in_r2;
  undefined4 extraout_r2;
  int *piVar2;
  undefined1 auStack_40 [16];
  int local_30 [5];

  piVar2 = *(int **)(*(int *)in_r1 + 4);
  iVar1 = FUN_41b9ce14(piVar2);
  if ((((iVar1 == 0) && (iVar1 = FUN_41b9ff50(extraout_r2), iVar1 == 0)) && (*in_r2 <= piVar2[4]))
     && (((piVar2[2] <= in_r2[2] && (in_r2[1] <= piVar2[5])) && (piVar2[3] <= in_r2[3])))) {
    iVar1 = FUN_41ba0042(piVar2);
    if (iVar1 == 0) {
      iVar1 = FUN_41ba0018(piVar2);
      if (iVar1 == 0) {
        if (*piVar2 != 1) {
          QRegion((QRegion *)local_30,in_r1);
          detach();
          FUN_41b9daa4(*(undefined4 *)(local_30[0] + 4));
          QRegion((QRegion *)param_1,(QRegion *)local_30);
          ~QRegion((QRegion *)local_30);
          return param_1;
        }
        QRect::normalized();
        FUN_41b9ce24(auStack_40,piVar2 + 2,(QRegion *)local_30);
      }
      QRegion((QRegion *)param_1);
    }
    else {
      QRegion((QRegion *)param_1,in_r1);
    }
  }
  else {
    QRegion((QRegion *)param_1);
  }
  return param_1;
}
