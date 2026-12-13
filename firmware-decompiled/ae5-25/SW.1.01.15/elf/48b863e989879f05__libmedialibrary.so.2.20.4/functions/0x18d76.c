// 功能：MediaItemImpl：读取 Mask。
// 名称：getMask
// 地址：0x18d76
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaItemImpl::getMask() */

undefined4 __thiscall media_library::MediaItemImpl::getMask(MediaItemImpl *this)

{
  return *(undefined4 *)(this + 8);
}
