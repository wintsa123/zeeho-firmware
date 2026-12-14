// 功能：实现 IsEmpty：检查条件或比较数据并返回判断结果；调用 neb::CJsonObject::IsEmpty，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：IsEmpty
// 地址：0x15644
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::IsEmpty() const */

bool __thiscall neb::CJsonObject::IsEmpty(CJsonObject *this)

{
  if (**(int **)(this + 4) == 0) {
    return (*(int **)(this + 4))[1] == 0;
  }
  return false;
}
