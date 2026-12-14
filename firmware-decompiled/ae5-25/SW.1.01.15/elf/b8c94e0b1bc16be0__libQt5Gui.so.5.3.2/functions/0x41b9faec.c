// 功能：实现 united：处理相关业务逻辑；调用 QRegion::united、FUN_41b9ce14、QRegion、FUN_41b9ff50、FUN_41ba0018，操作全局量 LAB_41b9fb06、LAB_41b9fb20，根据条件分支处理，返回处理结果。
// 名称：united
// 地址：0x41b9faec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegion::united(QRect const&) const */

QRect * QRegion::united(QRect *param_1)

{
  int iVar1;
  QRegion *this;
  QRegion *in_r1;
  undefined4 extraout_r2;
  int *piVar2;
  int local_48;
  int local_44;
  undefined1 auStack_40 [40];

  piVar2 = *(int **)(*(int *)in_r1 + 4);
  this = (QRegion *)&local_48;
  iVar1 = FUN_41b9ce14(piVar2);
  if (iVar1 != 0) {
LAB_41b9fb06:
    QRegion((QRegion *)param_1);
    return param_1;
  }
  iVar1 = FUN_41b9ff50(extraout_r2);
  if ((iVar1 != 0) || (iVar1 = FUN_41ba0018(piVar2), iVar1 != 0)) {
LAB_41b9fb20:
    QRegion((QRegion *)param_1,in_r1);
    return param_1;
  }
  iVar1 = FUN_41ba0042(piVar2);
  if (iVar1 != 0) goto LAB_41b9fb06;
  if ((*piVar2 == 1) && (iVar1 = FUN_41adb500(piVar2 + 2), iVar1 != 0)) goto LAB_41b9fb20;
  iVar1 = FUN_41ba0132(piVar2);
  if (iVar1 == 0) {
    iVar1 = FUN_41ba0194(piVar2);
    if (iVar1 == 0) {
      QRegion((QRegion *)&local_48);
      detach();
      FUN_41b9ffc4((QRegion *)&local_44);
      FUN_41b9e2c2(*(undefined4 *)(*(int *)in_r1 + 4),(QRegion *)&local_44,
                   *(undefined4 *)(local_48 + 4));
      QRegion((QRegion *)param_1,(QRegion *)&local_48);
      FUN_41b7e038(auStack_40);
      goto LAB_41b9fb86;
    }
    QRegion((QRegion *)&local_44,in_r1);
    detach();
    FUN_41b9e714(*(undefined4 *)(local_44 + 4));
  }
  else {
    QRegion((QRegion *)&local_44,in_r1);
    detach();
    FUN_41ba04ce(*(undefined4 *)(local_44 + 4));
  }
  QRegion((QRegion *)param_1,(QRegion *)&local_44);
  this = (QRegion *)&local_44;
LAB_41b9fb86:
  ~QRegion(this);
  return param_1;
}
