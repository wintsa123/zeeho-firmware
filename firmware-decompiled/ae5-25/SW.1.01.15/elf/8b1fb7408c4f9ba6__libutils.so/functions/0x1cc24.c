// 功能：String16：设置 To。
// 名称：setTo
// 地址：0x1cc24
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::String16::setTo(char16_t const*) */

void __thiscall android::String16::setTo(String16 *this,wchar16 *param_1)

{
  uint uVar1;

  uVar1 = strlen16(param_1);
  setTo(this,param_1,uVar1);
  return;
}
