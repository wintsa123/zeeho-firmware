// 功能：QPainterPath：设置 Dirty。
// 名称：setDirty
// 地址：0x41b8fc58
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::setDirty(bool) */

void __thiscall QPainterPath::setDirty(QPainterPath *this,bool param_1)

{
  int iVar1;
  void *pvVar2;

  iVar1 = *(int *)this;
  pvVar2 = *(void **)(iVar1 + 0x34);
  *(byte *)(iVar1 + 0x30) = *(byte *)(iVar1 + 0x30) & 0xf9 | param_1 << 1 | param_1 << 2;
  if (pvVar2 != (void *)0x0) {
    FUN_41b930ea(pvVar2);
    operator_delete(pvVar2);
  }
  iVar1 = *(int *)this;
  *(undefined4 *)(iVar1 + 0x34) = 0;
  *(byte *)(iVar1 + 0x30) = *(byte *)(iVar1 + 0x30) & 0xf7;
  return;
}
