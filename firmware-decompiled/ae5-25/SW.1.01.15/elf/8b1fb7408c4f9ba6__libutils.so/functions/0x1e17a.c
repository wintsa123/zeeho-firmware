// 功能：实现 _grow：处理相关业务逻辑；调用 android::VectorImpl::_grow、capacity、SharedBuffer::alloc、_do_copy、release_storage，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_grow
// 地址：0x1e17a
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::VectorImpl::_grow(unsigned int, unsigned int) */

undefined4 __thiscall android::VectorImpl::_grow(VectorImpl *this,uint param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;

  uVar5 = param_2 + *(int *)(this + 8);
  uVar2 = capacity();
  if (uVar2 < uVar5) {
    uVar2 = uVar5 * 3 + 1 >> 1;
    if (uVar2 < 4) {
      uVar2 = 4;
    }
    if (((*(int *)(this + 4) == 0) || (*(uint *)(this + 8) != param_1)) ||
       ((*(uint *)(this + 0xc) & 6) != 6)) {
      iVar3 = SharedBuffer::alloc(*(int *)(this + 0x10) * uVar2);
      if (iVar3 == 0) {
        return 0;
      }
      pvVar4 = (void *)(iVar3 + 0x10);
      if (param_1 != 0) {
        _do_copy(this,pvVar4,*(void **)(this + 4),param_1);
      }
      if (*(uint *)(this + 8) != param_1) {
        _do_copy(this,(void *)(*(int *)(this + 0x10) * (param_2 + param_1) + (int)pvVar4),
                 (void *)(param_1 * *(int *)(this + 0x10) + *(int *)(this + 4)),
                 *(uint *)(this + 8) - param_1);
      }
      release_storage(this);
      *(void **)(this + 4) = pvVar4;
    }
    else {
      iVar3 = SharedBuffer::editResize
                        ((SharedBuffer *)(*(int *)(this + 4) + -0x10),*(int *)(this + 0x10) * uVar2)
      ;
      if (iVar3 == 0) {
        return 0;
      }
      *(int *)(this + 4) = iVar3 + 0x10;
    }
  }
  else {
    iVar3 = editArrayImpl(this);
    if (*(uint *)(this + 8) != param_1) {
      (**(code **)(*(int *)this + 0x18))
                (this,*(int *)(this + 0x10) * (param_2 + param_1) + iVar3,
                 param_1 * *(int *)(this + 0x10) + iVar3,*(uint *)(this + 8) - param_1);
    }
  }
  *(uint *)(this + 8) = uVar5;
  uVar1 = itemLocation(this,param_1);
  return uVar1;
}
