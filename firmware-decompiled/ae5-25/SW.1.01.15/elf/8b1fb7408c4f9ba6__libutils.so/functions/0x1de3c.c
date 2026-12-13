// 功能：析构 VectorImpl 对象。
// 名称：~VectorImpl
// 地址：0x1de3c
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::VectorImpl::~VectorImpl() */

VectorImpl * __thiscall android::VectorImpl::~VectorImpl(VectorImpl *this)

{
  ~VectorImpl(this);
  operator_delete(this,0x14);
  return this;
}
