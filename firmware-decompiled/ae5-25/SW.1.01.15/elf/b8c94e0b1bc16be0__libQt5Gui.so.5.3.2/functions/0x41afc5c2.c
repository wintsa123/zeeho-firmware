// 功能：Key：执行赋值操作。
// 名称：operator=
// 地址：0x41afc5c2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmapCache::Key::TEMPNAMEPLACEHOLDERVALUE(QPixmapCache::Key const&) */

Key * __thiscall QPixmapCache::Key::operator=(Key *this,Key *param_1)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;

  pvVar2 = *(void **)param_1;
  pvVar1 = *(void **)this;
  if (pvVar1 != pvVar2) {
    if (pvVar2 != (void *)0x0) {
      *(int *)((int)pvVar2 + 8) = *(int *)((int)pvVar2 + 8) + 1;
    }
    if (pvVar1 != (void *)0x0) {
      iVar3 = *(int *)((int)pvVar1 + 8) + -1;
      if (iVar3 == 0) {
        operator_delete(pvVar1);
      }
      else {
        *(int *)((int)pvVar1 + 8) = iVar3;
      }
    }
    *(undefined4 *)this = *(undefined4 *)param_1;
  }
  return this;
}
