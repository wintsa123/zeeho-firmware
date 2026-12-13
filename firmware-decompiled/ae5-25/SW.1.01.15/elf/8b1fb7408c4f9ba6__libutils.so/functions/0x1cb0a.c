// 功能：构造 String16 对象。
// 名称：String16
// 地址：0x1cb0a
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String16::String16(char const*) */

String16 * __thiscall android::String16::String16(String16 *this,char *param_1)

{
  size_t sVar1;
  undefined4 uVar2;

  sVar1 = strlen(param_1);
  uVar2 = FUN_0001c9b8(param_1,sVar1);
  *(undefined4 *)this = uVar2;
  return this;
}
