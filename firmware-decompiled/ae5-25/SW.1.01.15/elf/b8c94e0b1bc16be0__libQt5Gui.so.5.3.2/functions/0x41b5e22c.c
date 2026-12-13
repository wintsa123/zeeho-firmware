// 功能：功能未能确认；可见将 1 写入 iVar2 偏移 0xc 处的操作。
// 名称：lock
// 地址：0x41b5e22c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlittable::lock() */

undefined4 __thiscall QBlittable::lock(QBlittable *this)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  if (*(char *)(iVar2 + 0xc) == '\0') {
    uVar1 = (**(code **)(*(int *)this + 0x18))();
    *(undefined1 *)(iVar2 + 0xc) = 1;
    *(undefined4 *)(iVar2 + 0x10) = uVar1;
  }
  return *(undefined4 *)(iVar2 + 0x10);
}
