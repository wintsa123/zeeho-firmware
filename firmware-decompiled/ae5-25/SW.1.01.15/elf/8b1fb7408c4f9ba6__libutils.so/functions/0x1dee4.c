// 功能：VectorImpl：执行赋值操作。
// 名称：operator=
// 地址：0x1dee4
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::VectorImpl::TEMPNAMEPLACEHOLDERVALUE(android::VectorImpl const&) */

VectorImpl * __thiscall android::VectorImpl::operator=(VectorImpl *this,VectorImpl *param_1)

{
  int iVar1;
  undefined8 uVar2;

  uVar2 = CONCAT44(param_1,this);
  if (*(int *)(this + 0x10) != *(int *)(param_1 + 0x10)) {
    uVar2 = __android_log_assert
                      (&DAT_000209ea,"Vector","Vector<> have different types (this=%p, rhs=%p)",this
                       ,param_1,param_1);
  }
  if ((VectorImpl *)uVar2 != (VectorImpl *)((ulonglong)uVar2 >> 0x20)) {
    release_storage((VectorImpl *)uVar2);
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 == 0) {
      *(undefined4 *)(this + 4) = 0;
      *(undefined4 *)(this + 8) = 0;
    }
    else {
      *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
      *(int *)(this + 8) = iVar1;
      SharedBuffer::acquire();
    }
  }
  return this;
}
