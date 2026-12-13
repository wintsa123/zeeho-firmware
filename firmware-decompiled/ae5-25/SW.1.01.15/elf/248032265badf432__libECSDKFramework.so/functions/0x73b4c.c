// 功能：功能未能确认；可见对 Value::CZString::data、Value::CZString::length 的调用。
// 名称：memberName
// 地址：0x73b4c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::ValueIteratorBase::memberName(char const**) const */

int __thiscall Json::ValueIteratorBase::memberName(ValueIteratorBase *this,char **param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = Value::CZString::data((CZString *)(*(int *)this + 0x10));
  if (iVar1 == 0) {
    *param_1 = (char *)0x0;
  }
  else {
    iVar2 = Value::CZString::length((CZString *)(*(int *)this + 0x10));
    *param_1 = (char *)(iVar2 + iVar1);
  }
  return iVar1;
}
