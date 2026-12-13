// 功能：功能未能确认；可见对 QMetaObject::methodOffset、QMetaObject::metacall 的调用。
// 名称：placeMetaCall
// 地址：0x415a9e40
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaCallEvent::placeMetaCall(QObject*) */

void QMetaCallEvent::placeMetaCall(QObject *param_1)

{
  ushort uVar1;
  QMetaObject *this;
  undefined4 *in_r1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    (**(code **)(iVar2 + 4))(1,iVar2);
    return;
  }
  uVar1 = *(ushort *)(param_1 + 0x2c);
  if (*(int *)(param_1 + 0x28) != 0) {
    this = (QMetaObject *)(**(code **)*in_r1)();
    iVar2 = QMetaObject::methodOffset(this);
    if ((int)(uint)uVar1 <= iVar2) {
                    /* WARNING: Could not recover jumptable at 0x415a9e86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x28))();
      return;
    }
  }
  QMetaObject::metacall();
  return;
}
