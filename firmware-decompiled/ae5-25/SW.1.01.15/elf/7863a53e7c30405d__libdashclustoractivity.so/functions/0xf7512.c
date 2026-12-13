// 功能：功能未能确认；可见对 operator_new 的调用。
// 名称：Create
// 地址：0xf7512
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt3, true>::Create(void const*) */

void QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt3,true>::Create(void *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar3;
  undefined4 *puVar2;

  if (param_1 == (void *)0x0) {
    puVar1 = operator_new(0x14);
    *puVar1 = 0;
    puVar1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar1[3] = 0;
    puVar1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  }
  else {
    puVar1 = operator_new(0x14);
    puVar2 = param_1;
    do {
      puVar3 = puVar2 + 1;
      *puVar1 = *puVar2;
      puVar1 = puVar1 + 1;
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)((int)param_1 + 0x14));
  }
  return;
}
