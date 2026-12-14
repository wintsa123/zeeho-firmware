// 功能：实现 memberName：处理相关业务逻辑；调用 Json::ValueIteratorBase::memberName、Value::CZString::data、Value::CZString::length，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：memberName
// 地址：0x17930c
// 组件：libECSDK.so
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
