// 功能：功能未能确认；可见对 capacity 的调用。
// 名称：itemLocation
// 地址：0x1de64
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::VectorImpl::itemLocation(unsigned int) const */

int __thiscall android::VectorImpl::itemLocation(VectorImpl *this,uint param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = capacity();
  if (param_1 < uVar1) {
    iVar2 = *(int *)(this + 4);
    if (iVar2 != 0) {
      iVar2 = *(int *)(this + 0x10) * param_1 + iVar2;
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}
