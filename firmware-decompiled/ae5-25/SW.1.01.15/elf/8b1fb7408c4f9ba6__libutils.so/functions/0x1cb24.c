// 功能：构造 String16 对象。
// 名称：String16
// 地址：0x1cb24
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String16::String16(char const*, unsigned int) */

String16 * __thiscall android::String16::String16(String16 *this,char *param_1,uint param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_0001c9b8(param_1,param_2);
  *(undefined4 *)this = uVar1;
  return this;
}
