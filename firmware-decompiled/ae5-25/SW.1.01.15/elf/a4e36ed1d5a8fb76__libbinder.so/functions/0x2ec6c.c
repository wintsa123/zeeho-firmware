// 功能：BufferedTextOutput：读取 Buffer。
// 名称：getBuffer
// 地址：0x2ec6c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BufferedTextOutput::getBuffer() const */

int android::BufferedTextOutput::getBuffer(void)

{
  int in_r0;
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  RefBase *this;
  undefined4 in_r1;
  undefined4 uVar4;
  undefined4 local_24 [2];

  if ((*(int *)(in_r0 + 4) << 0x1f < 0) &&
     (local_24[0] = in_r1, pvVar1 = (void *)getThreadState(), pvVar1 != (void *)0x0)) {
    while (*(uint *)((int)pvVar1 + 8) <= *(uint *)(in_r0 + 0xc)) {
      local_24[0] = 0;
      android::VectorImpl::add(pvVar1);
      sp<android::BufferedTextOutput::BufferState>::~sp
                ((sp<android::BufferedTextOutput::BufferState> *)local_24);
    }
    iVar2 = *(int *)(*(int *)((int)pvVar1 + 4) + *(uint *)(in_r0 + 0xc) * 4);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 8) == *(int *)(in_r0 + 8))) {
      return iVar2;
    }
    puVar3 = (undefined4 *)android::VectorImpl::editItemLocation((uint)pvVar1);
    this = operator_new(0x24);
    uVar4 = *(undefined4 *)(in_r0 + 0xc);
    android::RefBase::RefBase(this);
    *(undefined4 *)(this + 8) = uVar4;
    this[0x18] = (RefBase)0x1;
    *(undefined ***)this = &PTR__BufferState_00045ae4;
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x10) = 0;
    *(undefined4 *)(this + 0x14) = 0;
    *(undefined4 *)(this + 0x1c) = 0;
    *(undefined4 *)(this + 0x20) = 0;
    android::RefBase::incStrong(this);
    if ((void *)*puVar3 != (void *)0x0) {
      android::RefBase::decStrong((void *)*puVar3);
    }
    *puVar3 = this;
    iVar2 = *(int *)(*(int *)((int)pvVar1 + 4) + *(int *)(in_r0 + 0xc) * 4);
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  return *(int *)(in_r0 + 0x28);
}
