// 功能：读取并返回 this 偏移 4 处的字段。
// 名称：data
// 地址：0x2a560
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::data() const */

undefined4 __thiscall android::Parcel::data(Parcel *this)

{
  return *(undefined4 *)(this + 4);
}
