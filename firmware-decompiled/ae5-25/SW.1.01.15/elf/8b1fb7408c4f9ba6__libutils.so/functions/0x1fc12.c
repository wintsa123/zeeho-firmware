// 功能：实现 operator<=：处理相关业务逻辑；调用 android::CallStack::TEMPNAMEPLACEHOLDERVALUE。
// 名称：operator<=
// 地址：0x1fc12
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::CallStack::TEMPNAMEPLACEHOLDERVALUE(android::CallStack const&) const */

byte __thiscall android::CallStack::operator<=(CallStack *this,CallStack *param_1)

{
  byte bVar1;

  bVar1 = operator>(this,param_1);
  return bVar1 ^ 1;
}
