// 功能：在调用方提供的存储中构造 Qt 元类型实例。
// 名称：Construct
// 地址：0xf7366
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1, true>::Construct(void*, void const*)
    */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Construct
               (void *param_1,void *param_2)

{
  if (param_2 != (void *)0x0) {
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    *(undefined4 *)((int)param_1 + 4) = *(undefined4 *)((int)param_2 + 4);
    *(undefined2 *)((int)param_1 + 8) = *(undefined2 *)((int)param_2 + 8);
    *(undefined1 *)((int)param_1 + 10) = *(undefined1 *)((int)param_2 + 10);
  }
  return;
}
