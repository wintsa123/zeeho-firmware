// 功能：功能未能确认；可见对 operator_new 的调用。
// 名称：Create
// 地址：0xf74b0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1, true>::Create(void const*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Create(void *param_1)

{
  undefined4 *puVar1;
  undefined8 *puVar2;

  if (param_1 == (void *)0x0) {
    puVar2 = operator_new(0xb);
    *puVar2 = 0;
    *(undefined8 *)((int)puVar2 + 3) = 0;
  }
  else {
    puVar1 = operator_new(0xb);
    *puVar1 = *(undefined4 *)param_1;
    puVar1[1] = *(undefined4 *)((int)param_1 + 4);
    *(undefined2 *)(puVar1 + 2) = *(undefined2 *)((int)param_1 + 8);
    *(undefined1 *)((int)puVar1 + 10) = *(undefined1 *)((int)param_1 + 10);
  }
  return;
}
