// 功能：功能未能确认；可见对 operator_new 的调用。
// 名称：Create
// 地址：0xb9ede
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt4, true>::Create(void const*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt4,true>::Create(void *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar4;
  undefined4 *puVar3;

  if (param_1 == (void *)0x0) {
    puVar1 = operator_new(0x13);
    *puVar1 = 0;
    puVar1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *(undefined4 *)((int)puVar1 + 0xb) = 0;
    *(undefined4 *)((int)puVar1 + 0xf) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  }
  else {
    puVar1 = operator_new(0x13);
    puVar3 = param_1;
    do {
      puVar4 = puVar3;
      puVar2 = puVar1;
      puVar3 = puVar4 + 1;
      *puVar2 = *puVar4;
      puVar1 = puVar2 + 1;
    } while (puVar3 != (undefined4 *)((int)param_1 + 0x10));
    *(undefined2 *)(puVar2 + 1) = *(undefined2 *)puVar3;
    *(undefined1 *)((int)puVar2 + 6) = *(undefined1 *)((int)puVar4 + 6);
  }
  return;
}
