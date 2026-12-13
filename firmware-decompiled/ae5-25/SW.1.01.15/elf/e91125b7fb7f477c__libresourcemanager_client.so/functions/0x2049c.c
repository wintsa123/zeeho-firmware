// 功能：通过过程链接表转发对 android::Parcel::~Parcel 的调用。
// 名称：~Parcel
// 地址：0x2049c
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

void __thiscall android::Parcel::~Parcel(Parcel *this)

{
  ~Parcel(this);
  return;
}
