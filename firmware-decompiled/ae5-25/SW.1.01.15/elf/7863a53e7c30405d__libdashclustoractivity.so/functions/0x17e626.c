// 功能：功能未能确认；可见对 operator_new 的调用。
// 名称：Create
// 地址：0x17e626
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<QSharedPointer<MyQGraphicsPixmapItem>,
   true>::Create(void const*) */

undefined4 *
QtMetaTypePrivate::QMetaTypeFunctionHelper<QSharedPointer<MyQGraphicsPixmapItem>,true>::Create
          (void *param_1)

{
  undefined4 *puVar1;
  int iVar2;

  if (param_1 == (void *)0x0) {
    puVar1 = operator_new(8);
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  else {
    puVar1 = operator_new(8);
    *puVar1 = *(undefined4 *)param_1;
    iVar2 = *(int *)((int)param_1 + 4);
    puVar1[1] = iVar2;
    if (iVar2 != 0) {
      FUN_0017e5f0(puVar1 + 1);
    }
  }
  return puVar1;
}
