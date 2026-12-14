// 功能：实现 ResetTraversing：清理、释放相关资源或注销对象；调用 neb::CJsonObject::ResetTraversing，根据条件分支处理，返回处理结果。
// 名称：ResetTraversing
// 地址：0x151d4
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

/* neb::CJsonObject::ResetTraversing() */

void __thiscall neb::CJsonObject::ResetTraversing(CJsonObject *this)

{
  int *piVar1;

  piVar1 = *(int **)(this + 4);
  if (*piVar1 == 0) {
    piVar1[2] = piVar1[1];
    return;
  }
  piVar1[2] = *piVar1;
  return;
}
