// 功能：功能未能确认；可见对 operator_new 的调用。
// 名称：Create
// 地址：0xf7466
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<unsigned char, true>::Create(void const*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<unsigned_char,true>::Create(void *param_1)

{
  undefined1 *puVar1;

  if (param_1 == (void *)0x0) {
    puVar1 = operator_new(1);
    *puVar1 = 0;
  }
  else {
    puVar1 = operator_new(1);
    *puVar1 = *(undefined1 *)param_1;
  }
  return;
}
