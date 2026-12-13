// 功能：功能未能确认；可见对 Value::CZString::data 的调用。
// 名称：memberName
// 地址：0x73ae4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::ValueIteratorBase::memberName() const */

char * __thiscall Json::ValueIteratorBase::memberName(ValueIteratorBase *this)

{
  char *pcVar1;

  pcVar1 = (char *)Value::CZString::data((CZString *)(*(int *)this + 0x10));
  if (pcVar1 == (char *)0x0) {
    return "";
  }
  return pcVar1;
}
