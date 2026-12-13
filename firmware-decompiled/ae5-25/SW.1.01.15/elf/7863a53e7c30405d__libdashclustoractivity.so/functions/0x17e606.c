// 功能：功能未能确认；函数体调用了 FUN_0017e5f0。
// 名称：Construct
// 地址：0x17e606
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QSharedPointer<MyQGraphicsPixmapItem>,
   true>::Construct(void*, void const*) */

void * QtMetaTypePrivate::QMetaTypeFunctionHelper<QSharedPointer<MyQGraphicsPixmapItem>,true>::
       Construct(void *param_1,void *param_2)

{
  int iVar1;

  if (param_2 == (void *)0x0) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)((int)param_1 + 4) = 0;
  }
  else {
    *(undefined4 *)param_1 = *(undefined4 *)param_2;
    iVar1 = *(int *)((int)param_2 + 4);
    *(int *)((int)param_1 + 4) = iVar1;
    if (iVar1 != 0) {
      FUN_0017e5f0((int)param_1 + 4);
    }
  }
  return param_1;
}
