// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x2c 处的操作。
// 名称：detach
// 地址：0x41b0a730
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::detach() */

void __thiscall QFont::detach(QFont *this)

{
  int iVar1;
  void *pvVar2;

  if (**(int **)this != 1) {
    FUN_41b0bece();
    return;
  }
  if (((*(int **)this)[0xb] != 0) && (iVar1 = FUN_41ad7834(), iVar1 == 0)) {
    pvVar2 = *(void **)(*(int *)this + 0x2c);
    if (pvVar2 != (void *)0x0) {
      FUN_41b0a050(pvVar2);
      operator_delete(pvVar2);
    }
  }
  iVar1 = *(int *)this;
  *(undefined4 *)(iVar1 + 0x2c) = 0;
  if ((*(int *)(iVar1 + 0x44) != 0) && (iVar1 != *(int *)(iVar1 + 0x44))) {
    FUN_41ad7834();
  }
  *(undefined4 *)(*(int *)this + 0x44) = 0;
  return;
}
