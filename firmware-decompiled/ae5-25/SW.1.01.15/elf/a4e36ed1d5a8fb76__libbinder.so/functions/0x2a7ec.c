// 功能：Parcel：读取 FileDescriptor。
// 名称：readFileDescriptor
// 地址：0x2a7ec
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::readFileDescriptor() const */

int __thiscall android::Parcel::readFileDescriptor(Parcel *this)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)readObject(this,true);
  if ((piVar1 == (int *)0x0) || (*piVar1 != 0x66642a85)) {
    iVar2 = -0x7fffffff;
  }
  else {
    iVar2 = piVar1[2];
  }
  return iVar2;
}
