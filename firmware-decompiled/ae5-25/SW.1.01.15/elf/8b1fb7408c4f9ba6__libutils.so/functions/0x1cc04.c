// 功能：构造 String16 对象。
// 名称：String16
// 地址：0x1cc04
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String16::String16(android::String16 const&, unsigned int, unsigned int) */

String16 * __thiscall
android::String16::String16(String16 *this,String16 *param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_0001c99c();
  *(undefined4 *)this = uVar1;
  setTo(this,(uint)param_1,param_2);
  return this;
}
