// 功能：实现 freeData：清理、释放相关资源或注销对象；调用 android::Parcel::freeData、freeDataNoInit、initState，返回处理结果。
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
