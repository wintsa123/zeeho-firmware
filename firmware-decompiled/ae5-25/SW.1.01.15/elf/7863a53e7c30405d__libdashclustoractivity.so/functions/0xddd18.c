// 功能：功能未能确认；可见对 StateInputFirst::StateInputFirst、PassNumberSeclect::UpdateState 的调用。
// 名称：RightOpt
// 地址：0xddd18
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StateError::RightOpt() */

void __thiscall StateError::RightOpt(StateError *this)

{
  StateInputFirst *this_00;
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  StateStop *this_01;
  int iVar4;

  iVar4 = *(int *)(this + 8);
  if (*(int *)(iVar4 + 0x1f8) < 3) {
    *(undefined4 *)(iVar4 + 500) = 0;
    this_00 = operator_new(0x10);
    StateInputFirst::StateInputFirst(this_00,*(PasswordUL **)(this + 8));
    *(StateInputFirst **)(iVar4 + 0x1e0) = this_00;
    for (iVar4 = 0; iVar1 = *(int *)(this + 8),
        iVar4 < *(int *)(*(int *)(iVar1 + 0x1e8) + 0xc) - *(int *)(*(int *)(iVar1 + 0x1e8) + 8);
        iVar4 = iVar4 + 1) {
      if (*(int *)(iVar1 + 500) < iVar4) {
        puVar2 = (undefined4 *)QList<PassNumberSeclect*>::operator[](iVar1 + 0x1e8);
        PassNumberSeclect::UpdateState((PassNumberSeclect *)*puVar2,0);
      }
      piVar3 = (int *)QList<PassNumberSeclect*>::operator[](*(int *)(this + 8) + 0x1e8);
      *(undefined4 *)(*piVar3 + 0x54) = 0;
    }
  }
  else {
    if (*(int *)(iVar4 + 0x1f8) != 3) {
      return;
    }
    this_01 = operator_new(0x1c);
    StateStop::StateStop(this_01,*(PasswordUL **)(this + 8));
    *(StateStop **)(iVar4 + 0x1e0) = this_01;
  }
  QObject::deleteLater();
  return;
}
