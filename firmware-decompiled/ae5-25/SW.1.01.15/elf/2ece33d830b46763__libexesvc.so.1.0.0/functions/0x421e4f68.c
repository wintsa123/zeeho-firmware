// 功能：Qt 元类型 SvcControl::ExeStage 的创建回调：operator_new(4) 分配枚举对象，有源则复制值、否则置 0。
// 名称：Create
// 地址：0x421e4f68
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<SvcControl::ExeStage, true>::Create(void const*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<SvcControl::ExeStage,true>::Create(void *param_1)

{
  undefined4 *puVar1;

  if (param_1 == (void *)0x0) {
    puVar1 = operator_new(4);
    *puVar1 = 0;
  }
  else {
    puVar1 = operator_new(4);
    *puVar1 = *(undefined4 *)param_1;
  }
  return;
}
