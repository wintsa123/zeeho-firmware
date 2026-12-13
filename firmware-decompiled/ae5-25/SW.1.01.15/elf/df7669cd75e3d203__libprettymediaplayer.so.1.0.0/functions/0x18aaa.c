// 功能：功能未能确认；可见对 operator_new 的调用。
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
