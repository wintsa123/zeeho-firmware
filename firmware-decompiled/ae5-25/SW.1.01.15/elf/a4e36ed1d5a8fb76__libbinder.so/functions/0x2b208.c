// 功能：Parcel：写入 CString。
// 名称：writeCString
// 地址：0x2b208
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::writeCString(char const*) */

void __thiscall android::Parcel::writeCString(Parcel *this,char *param_1)

{
  size_t sVar1;

  sVar1 = strlen(param_1);
  write(this,param_1,sVar1 + 1);
  return;
}
