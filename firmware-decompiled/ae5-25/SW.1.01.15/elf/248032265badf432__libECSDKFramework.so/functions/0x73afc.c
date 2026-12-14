// 功能：ValueIteratorBase::index：复制当前节点 CZString，若其 data 为空（索引键）返回 CZString::index，否则返回 0xffffffff 表示成员名键。
// 名称：index
// 地址：0x73afc
// 组件：libECSDKFramework.so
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
