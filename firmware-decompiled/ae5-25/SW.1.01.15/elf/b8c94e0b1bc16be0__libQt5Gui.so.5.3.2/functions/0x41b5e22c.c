// 功能：实现 lock：执行同步、等待或加解锁操作；调用 QBlittable::lock，根据条件分支处理，读写参数对象字段，返回处理结果。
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
