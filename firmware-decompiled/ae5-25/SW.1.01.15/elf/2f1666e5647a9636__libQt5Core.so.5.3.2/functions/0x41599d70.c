// 功能：QCoreApplicationPrivate：移除 PostedEvent。
// 名称：removePostedEvent
// 地址：0x41599d70
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplicationPrivate::removePostedEvent(QEvent*) */

void QCoreApplicationPrivate::removePostedEvent(QEvent *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_1c [8];

  if ((param_1 != (QEvent *)0x0) && ((int)((uint)(byte)param_1[10] << 0x1f) < 0)) {
    iVar1 = FUN_414e1770(1);
    FUN_414de02c(auStack_1c,iVar1 + 0x1c);
    iVar1 = *(int *)(iVar1 + 0xc);
    for (iVar2 = 0; iVar2 < *(int *)(iVar1 + 4); iVar2 = iVar2 + 1) {
      piVar3 = (int *)(iVar2 * 0xc + *(int *)(iVar1 + 0xc) + iVar1);
      if ((QEvent *)piVar3[1] == param_1) {
        *(int *)(*(int *)(*piVar3 + 4) + 0x14) = *(int *)(*(int *)(*piVar3 + 4) + 0x14) + -1;
        param_1[10] = (QEvent)((byte)param_1[10] & 0xfe);
        (**(code **)(*(int *)param_1 + 4))(param_1);
        piVar3[1] = 0;
        break;
      }
    }
    FUN_4159966c(auStack_1c);
  }
  return;
}
