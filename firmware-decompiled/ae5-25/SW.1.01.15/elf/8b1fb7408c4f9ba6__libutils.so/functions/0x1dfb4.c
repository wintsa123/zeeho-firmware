// 功能：实现 editItemLocation：处理相关业务逻辑；调用 android::VectorImpl::editItemLocation、capacity、editArrayImpl，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：editItemLocation
// 地址：0x1dfb4
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::VectorImpl::editItemLocation(unsigned int) */

int __thiscall android::VectorImpl::editItemLocation(VectorImpl *this,uint param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = capacity();
  if ((param_1 < uVar1) && (iVar2 = editArrayImpl(this), iVar2 != 0)) {
    iVar2 = *(int *)(this + 0x10) * param_1 + iVar2;
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}
