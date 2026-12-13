// 功能：功能未能确认。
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
