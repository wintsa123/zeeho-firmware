// 功能：功能未能确认；函数体调用了 FUN_0017e94a。
// 名称：Destruct
// 地址：0x17e988
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QSharedPointer<MyQGraphicsPixmapItem>,
   true>::Destruct(void*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<QSharedPointer<MyQGraphicsPixmapItem>,true>::
     Destruct(void *param_1)

{
  if (*(int *)((int)param_1 + 4) != 0) {
    FUN_0017e94a();
  }
  return;
}
