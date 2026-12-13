// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0xc 处的操作。
// 名称：unlock
// 地址：0x41b5e244
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlittable::unlock() */

void __thiscall QBlittable::unlock(QBlittable *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  if (*(char *)(iVar1 + 0xc) != '\0') {
    (**(code **)(*(int *)this + 0x1c))();
    *(undefined1 *)(iVar1 + 0xc) = 0;
  }
  return;
}
