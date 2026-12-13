// 功能：功能未能确认。
// 名称：Construct
// 地址：0xf7342
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<unsigned char, true>::Construct(void*, void const*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<unsigned_char,true>::Construct
               (void *param_1,void *param_2)

{
  if (param_2 != (void *)0x0) {
    *(undefined1 *)param_1 = *(undefined1 *)param_2;
  }
  return;
}
