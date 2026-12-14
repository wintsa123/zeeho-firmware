// 功能：Qt 元类型 SvcControl::ExeStage 的销毁回调：对非空指针调用 operator_delete(ptr,4)。
// 名称：Delete
// 地址：0x421e4f54
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<SvcControl::ExeStage, true>::Delete(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<SvcControl::ExeStage,true>::Delete(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  operator_delete(param_1,4);
  return;
}
