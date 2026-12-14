// 功能：实现 _shrink：处理相关业务逻辑；调用 android::VectorImpl::_shrink、capacity、SharedBuffer::editResize、SharedBuffer::alloc、_do_copy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_shrink
// 地址：0x1e2fc
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::VectorImpl::_shrink(unsigned int, unsigned int) */

void __thiscall android::VectorImpl::_shrink(VectorImpl *this,uint param_1,uint param_2)

{
  uint uVar1;
  SharedBuffer *this_00;
  int iVar2;
  uint uVar3;
  uint uVar4;
  void *pvVar5;

  if (*(int *)(this + 4) == 0) {
    return;
  }
  uVar4 = *(int *)(this + 8) - param_2;
  uVar1 = capacity();
  uVar3 = uVar4 * 2;
  if (uVar4 * 3 < uVar1) {
    if (uVar3 < 4) {
      uVar3 = 4;
    }
    if ((param_1 == uVar4) && ((*(uint *)(this + 0xc) & 6) == 6)) {
      this_00 = *(SharedBuffer **)(this + 4);
      if (this_00 != (SharedBuffer *)0x0) {
        this_00 = this_00 + -0x10;
      }
      iVar2 = SharedBuffer::editResize(this_00,*(int *)(this + 0x10) * uVar3);
      if (iVar2 == 0) {
        return;
      }
      *(int *)(this + 4) = iVar2 + 0x10;
    }
    else {
      iVar2 = SharedBuffer::alloc(*(int *)(this + 0x10) * uVar3);
      if (iVar2 == 0) {
        return;
      }
      pvVar5 = (void *)(iVar2 + 0x10);
      if (param_1 != 0) {
        _do_copy(this,pvVar5,*(void **)(this + 4),param_1);
      }
      if (param_1 != uVar4) {
        _do_copy(this,(void *)(*(int *)(this + 0x10) * param_1 + (int)pvVar5),
                 (void *)(*(int *)(this + 0x10) * (param_2 + param_1) + *(int *)(this + 4)),
                 uVar4 - param_1);
      }
      release_storage(this);
      *(void **)(this + 4) = pvVar5;
    }
  }
  else {
    iVar2 = editArrayImpl(this);
    uVar1 = *(int *)(this + 0x10) * param_1 + iVar2;
    _do_destroy(this,uVar1);
    if (param_1 != uVar4) {
      (**(code **)(*(int *)this + 0x1c))
                (this,uVar1,*(int *)(this + 0x10) * (param_2 + param_1) + iVar2,uVar4 - param_1);
    }
  }
  *(uint *)(this + 8) = uVar4;
  return;
}
