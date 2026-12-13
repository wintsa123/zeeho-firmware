// 功能：Parcel：读取 ExceptionCode。
// 名称：readExceptionCode
// 地址：0x2bfc4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::readExceptionCode() const */

int __thiscall android::Parcel::readExceptionCode(Parcel *this)

{
  int iVar1;
  int iVar2;

  iVar1 = readAligned<int>();
  if (iVar1 == -0x80) {
    iVar1 = dataPosition(this);
    iVar2 = readAligned<int>();
    setDataPosition(this,iVar1 + iVar2);
    iVar1 = 0;
  }
  return iVar1;
}
