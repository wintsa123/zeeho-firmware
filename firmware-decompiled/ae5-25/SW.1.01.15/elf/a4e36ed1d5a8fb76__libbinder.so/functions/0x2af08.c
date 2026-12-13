// 功能：功能未能确认；可见对 freeDataNoInit、initState 的调用。
// 名称：freeData
// 地址：0x2af08
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::freeData() */

void __thiscall android::Parcel::freeData(Parcel *this)

{
  freeDataNoInit();
  initState(this);
  return;
}
