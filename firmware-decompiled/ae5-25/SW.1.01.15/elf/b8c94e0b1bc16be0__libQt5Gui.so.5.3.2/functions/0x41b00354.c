// 功能：实现 themeName：处理相关业务逻辑；调用 QIcon::themeName、QIconLoader::instance、FUN_41ad6a76，根据条件分支处理，返回处理结果。
// 名称：themeName
// 地址：0x41b00354
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIcon::themeName() */

QIcon * __thiscall QIcon::themeName(QIcon *this)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = QIconLoader::instance();
  if (*(int *)(*(int *)(iVar1 + 0x10) + 4) == 0) {
    puVar2 = (undefined4 *)(iVar1 + 0x14);
  }
  else {
    puVar2 = (undefined4 *)(iVar1 + 0x10);
  }
  *(undefined4 *)this = *puVar2;
  FUN_41ad6a76();
  return this;
}
