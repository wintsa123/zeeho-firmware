// 功能：析构 SortedVectorImpl 对象。
// 名称：~SortedVectorImpl
// 地址：0x1e478
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::SortedVectorImpl::~SortedVectorImpl() */

SortedVectorImpl * __thiscall android::SortedVectorImpl::~SortedVectorImpl(SortedVectorImpl *this)

{
  ~SortedVectorImpl(this);
  operator_delete(this,0x14);
  return this;
}
