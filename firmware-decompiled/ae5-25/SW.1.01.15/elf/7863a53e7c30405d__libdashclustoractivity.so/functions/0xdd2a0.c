// 功能：构造 StateError 对象。
// 名称：StateError
// 地址：0xdd2a0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StateError::StateError(PasswordUL*) */

StateError * __thiscall StateError::StateError(StateError *this,PasswordUL *param_1)

{
  PasswordUL *this_00;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  State::State((State *)this,param_1);
  this_00 = *(PasswordUL **)(this + 8);
  *(undefined ***)this = &PTR_metaObject_02128c84;
  *(undefined4 *)(this + 0xc) = 3;
  if (this_00 != (PasswordUL *)0x0) {
    iVar2 = *(int *)(this_00 + 0x1f8);
    *(int *)(this_00 + 0x1f8) = iVar2 + 1;
    PasswordUL::WriteErrorTimes(this_00,iVar2 + 1);
    for (iVar2 = 0; iVar3 = *(int *)(*(int *)(this + 8) + 0x1e8),
        iVar2 < *(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8); iVar2 = iVar2 + 1) {
      puVar1 = (undefined4 *)QList<PassNumberSeclect*>::operator[](*(int *)(this + 8) + 0x1e8);
      PassNumberSeclect::UpdateState((PassNumberSeclect *)*puVar1,4);
    }
    QWidget::update();
  }
  return this;
}
