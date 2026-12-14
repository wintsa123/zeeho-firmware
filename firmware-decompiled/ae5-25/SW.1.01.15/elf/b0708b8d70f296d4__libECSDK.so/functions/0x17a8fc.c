// 功能：实现 empty：检查条件或比较数据并返回判断结果；调用 Json::Value::empty、isNull、isArray、isObject、size，根据条件分支处理，返回处理结果。
// 名称：empty
// 地址：0x17a8fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::empty() const */

bool __thiscall Json::Value::empty(Value *this)

{
  bool bVar1;
  int iVar2;

  iVar2 = isNull(this);
  if (((iVar2 == 0) && (iVar2 = isArray(this), iVar2 == 0)) && (iVar2 = isObject(this), iVar2 == 0))
  {
    bVar1 = false;
  }
  else {
    iVar2 = size(this);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}
