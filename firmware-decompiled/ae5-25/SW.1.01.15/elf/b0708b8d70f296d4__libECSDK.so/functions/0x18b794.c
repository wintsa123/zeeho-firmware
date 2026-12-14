// 功能：实现 x_GetFreePos：清理、释放相关资源或注销对象；调用 ECSDK_MARKUP::CMarkup::x_GetFreePos、x_AllocElemPos，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：x_GetFreePos
// 地址：0x18b794
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_GetFreePos() */

int __thiscall ECSDK_MARKUP::CMarkup::x_GetFreePos(CMarkup *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 0x3c);
  if (iVar1 == *(int *)(*(int *)(this + 0x5c) + 4)) {
    x_AllocElemPos(this,0);
    iVar1 = *(int *)(this + 0x3c);
    *(int *)(this + 0x3c) = iVar1 + 1;
    return iVar1;
  }
  *(int *)(this + 0x3c) = iVar1 + 1;
  return iVar1;
}
