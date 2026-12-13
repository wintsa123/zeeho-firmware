// 功能：Parcel：读取 String16。
// 名称：readString16
// 地址：0x2bd9c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::readString16() const */

void android::Parcel::readString16(void)

{
  String16 *in_r0;
  wchar16 *pwVar1;
  Parcel *in_r1;
  Parcel *local_c;

  local_c = in_r1;
  pwVar1 = (wchar16 *)readString16Inplace(in_r1,(uint *)&local_c);
  if (pwVar1 == (wchar16 *)0x0) {
    __android_log_print(6,"Parcel","Reading a NULL string not supported here.");
    android::String16::String16(in_r0);
  }
  else {
    android::String16::String16(in_r0,pwVar1,(uint)local_c);
  }
  return;
}
