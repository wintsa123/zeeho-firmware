// 功能：实现 index：处理相关业务逻辑；调用 Json::ValueIteratorBase::index、Value::CZString::CZString、Value::CZString::data、Value::CZString::index、Value::CZString::~CZString，根据条件分支处理，返回处理结果。
// 名称：index
// 地址：0x1792bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::ValueIteratorBase::index() const */

undefined4 __thiscall Json::ValueIteratorBase::index(ValueIteratorBase *this)

{
  int iVar1;
  undefined4 uVar2;
  CZString aCStack_18 [12];

  Value::CZString::CZString(aCStack_18,(CZString *)(*(int *)this + 0x10));
  iVar1 = Value::CZString::data(aCStack_18);
  if (iVar1 == 0) {
    uVar2 = Value::CZString::index(aCStack_18);
    Value::CZString::~CZString(aCStack_18);
    return uVar2;
  }
  Value::CZString::~CZString(aCStack_18);
  return 0xffffffff;
}
