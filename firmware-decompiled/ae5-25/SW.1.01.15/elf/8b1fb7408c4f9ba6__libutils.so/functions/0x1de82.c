// 功能：读取并返回 this 偏移 0x10 处的字段。
// 名称：itemSize
// 地址：0x1de82
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::VectorImpl::itemSize() const */

undefined4 __thiscall android::VectorImpl::itemSize(VectorImpl *this)

{
  return *(undefined4 *)(this + 0x10);
}
