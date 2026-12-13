// 功能：执行 Qt 元类型实例的析构处理。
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
