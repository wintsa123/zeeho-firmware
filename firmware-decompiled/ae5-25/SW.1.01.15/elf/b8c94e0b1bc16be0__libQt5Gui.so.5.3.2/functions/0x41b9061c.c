// 功能：功能未能确认；可见对 detach_helper 的调用。
// 名称：detach
// 地址：0x41b9061c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::detach() */

void __thiscall QPainterPath::detach(QPainterPath *this)

{
  int iVar1;
  void *pvVar2;

  if (**(int **)this != 1) {
    detach_helper();
  }
  iVar1 = *(int *)this;
  pvVar2 = *(void **)(iVar1 + 0x34);
  *(byte *)(iVar1 + 0x30) = *(byte *)(iVar1 + 0x30) & 0xf9 | 6;
  if (pvVar2 != (void *)0x0) {
    FUN_41b930ea(pvVar2);
    operator_delete(pvVar2);
  }
  iVar1 = *(int *)this;
  *(undefined4 *)(iVar1 + 0x34) = 0;
  *(byte *)(iVar1 + 0x30) = *(byte *)(iVar1 + 0x30) & 0xf7;
  return;
}
