// 功能：功能未能确认；可见对 StateInputFirst::StateInputFirst、QObject::deleteLater 的调用。
// 名称：LeftOpt
// 地址：0xdca26
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StateInputMid::LeftOpt() */

void __thiscall StateInputMid::LeftOpt(StateInputMid *this)

{
  undefined4 *puVar1;
  StateInputFirst *this_00;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(this + 8);
  iVar2 = *(int *)(iVar3 + 500);
  if (iVar2 < 2) {
    if (iVar2 == 1) {
      *(undefined4 *)(iVar3 + 500) = 0;
      this_00 = operator_new(0x10);
      StateInputFirst::StateInputFirst(this_00,*(PasswordUL **)(this + 8));
      *(StateInputFirst **)(iVar3 + 0x1e0) = this_00;
      QObject::deleteLater();
      return;
    }
  }
  else if (iVar2 < 4) {
    puVar1 = (undefined4 *)QList<PassNumberSeclect*>::operator[](iVar3 + 0x1e8);
    PassNumberSeclect::UpdateState((PassNumberSeclect *)*puVar1,3);
    iVar2 = *(int *)(this + 8);
    *(int *)(iVar2 + 500) = *(int *)(iVar2 + 500) + -1;
    puVar1 = (undefined4 *)QList<PassNumberSeclect*>::operator[](iVar2 + 0x1e8);
    PassNumberSeclect::UpdateState((PassNumberSeclect *)*puVar1,1);
    return;
  }
  return;
}
