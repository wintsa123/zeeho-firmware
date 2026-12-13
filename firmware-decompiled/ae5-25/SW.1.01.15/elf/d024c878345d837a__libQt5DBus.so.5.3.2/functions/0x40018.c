// 功能：功能未能确认；可见对 QDBusMessage::arguments、QVariant::QVariant 的调用。
// 名称：argumentAt
// 地址：0x40018
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusPendingReplyData::argumentAt(int) const */

int QDBusPendingReplyData::argumentAt(int param_1)

{
  Data *in_r1;
  int in_r2;
  int iVar1;
  Data *pDVar2;
  QVariant *this;

  if (*(int *)in_r1 == 0) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 8) = 0x80000000;
  }
  else {
    FUN_0003f488();
    QDBusMessage::arguments();
    if ((in_r2 < 0) || (*(int *)(in_r1 + 0xc) - *(int *)(in_r1 + 8) <= in_r2)) {
      *(undefined4 *)(param_1 + 8) = 0x80000000;
      *(undefined4 *)param_1 = 0;
    }
    else {
      QVariant::QVariant((QVariant *)param_1,
                         *(QVariant **)(in_r1 + (*(int *)(in_r1 + 8) + in_r2) * 4 + 0x10));
    }
    if ((*(int *)in_r1 == 0) || ((*(int *)in_r1 != -1 && (iVar1 = FUN_00022eda(), iVar1 == 0)))) {
      iVar1 = *(int *)(in_r1 + 8);
      pDVar2 = in_r1 + *(int *)(in_r1 + 0xc) * 4 + 0x10;
      while (in_r1 + iVar1 * 4 + 0x10 != pDVar2) {
        pDVar2 = pDVar2 + -4;
        this = *(QVariant **)pDVar2;
        if (this != (QVariant *)0x0) {
          QVariant::~QVariant(this);
          operator_delete(this);
        }
      }
      QListData::dispose(in_r1);
    }
  }
  return param_1;
}
