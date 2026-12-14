// 功能：实现 Create：初始化、分配或创建对象并建立所需关联；调用 operator_new，根据条件分支处理，返回处理结果。
// 名称：Create
// 地址：0x18aaa
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QFunnyPlayerSession::PlayerState, true>::Create(void
   const*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<QFunnyPlayerSession::PlayerState,true>::Create
               (void *param_1)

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
