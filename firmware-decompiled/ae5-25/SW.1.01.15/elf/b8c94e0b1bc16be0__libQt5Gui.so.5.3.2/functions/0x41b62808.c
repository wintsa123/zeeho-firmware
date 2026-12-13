// 功能：QColor：设置 ColorFromString。
// 名称：setColorFromString
// 地址：0x41b62808
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QColor::setColorFromString(QString const&) */

int QColor::setColorFromString(QString *param_1)

{
  int *in_r1;
  int iVar1;
  int iVar2;
  QString *pQVar3;
  int *local_14 [2];

  if (*(int *)(*in_r1 + 4) == 0) {
    invalidate((QColor *)param_1);
    iVar2 = 1;
  }
  else {
    pQVar3 = param_1;
    local_14[0] = in_r1;
    iVar2 = QString::startsWith();
    iVar1 = *in_r1;
    if (iVar2 == 0) {
      iVar2 = FUN_41b62de8(*(int *)(iVar1 + 0xc) + iVar1,*(undefined4 *)(iVar1 + 4),local_14,iVar1,
                           pQVar3);
    }
    else {
      iVar2 = FUN_41b62d6a(*(int *)(iVar1 + 0xc) + iVar1,*(undefined4 *)(iVar1 + 4));
    }
    if (iVar2 == 0) {
      invalidate((QColor *)param_1);
    }
    else {
      setRgba((QColor *)param_1,(uint)local_14[0]);
    }
  }
  return iVar2;
}
