// 功能：实现 ipcDataSize：检查条件或比较数据并返回判断结果；调用 android::Parcel::ipcDataSize，根据条件分支处理，返回处理结果。
// 名称：ipcDataSize
// 地址：0x2a840
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::ipcDataSize() const */

uint __thiscall android::Parcel::ipcDataSize(Parcel *this)

{
  uint uVar1;

  uVar1 = *(uint *)(this + 8);
  if (*(uint *)(this + 8) < *(uint *)(this + 0x10)) {
    uVar1 = *(uint *)(this + 0x10);
  }
  return uVar1;
}
