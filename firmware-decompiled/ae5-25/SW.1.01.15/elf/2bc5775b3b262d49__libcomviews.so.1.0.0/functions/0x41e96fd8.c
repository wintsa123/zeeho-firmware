// 功能：构造 BaseControlPrivate 对象。
// 名称：BaseControlPrivate
// 地址：0x41e96fd8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControlPrivate::BaseControlPrivate() */

void __thiscall BaseControlPrivate::BaseControlPrivate(BaseControlPrivate *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 **)(this + 0x24) = &QHashData::shared_null;
  return;
}
