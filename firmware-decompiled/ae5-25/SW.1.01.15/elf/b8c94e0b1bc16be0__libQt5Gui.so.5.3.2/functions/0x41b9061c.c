// 功能：实现 detach：清理、释放相关资源或注销对象；调用 QPainterPath::detach、detach_helper、FUN_41b930ea、operator_delete，根据条件分支处理，读写参数对象字段，返回处理结果。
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
