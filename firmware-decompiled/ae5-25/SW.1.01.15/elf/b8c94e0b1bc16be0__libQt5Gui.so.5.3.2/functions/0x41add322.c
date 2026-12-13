// 功能：QPlatformCursorPrivate：读取 Instances。
// 名称：getInstances
// 地址：0x41add322
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformCursorPrivate::getInstances() */

QPlatformCursorPrivate * __thiscall
QPlatformCursorPrivate::getInstances(QPlatformCursorPrivate *this)

{
  int *piVar1;
  int iVar2;
  QScreen *this_00;
  Data *local_20;
  int local_1c;
  Data *local_18;
  Data *local_14;

  *(undefined4 **)this = &QListData::shared_null;
  FUN_41add1a2(&local_20,&QGuiApplicationPrivate::screen_list);
  local_14 = local_20 + *(int *)(local_20 + 0xc) * 4 + 0x10;
  for (local_18 = local_20 + *(int *)(local_20 + 8) * 4 + 0x10; local_1c = 1, local_18 != local_14;
      local_18 = local_18 + 4) {
    this_00 = *(QScreen **)local_18;
    local_1c = 1;
    do {
      piVar1 = (int *)QScreen::handle(this_00);
      iVar2 = (**(code **)(*piVar1 + 0x48))();
      if (iVar2 != 0) {
        if (**(uint **)this < 2) {
          piVar1 = (int *)QListData::append();
          *piVar1 = iVar2;
        }
        else {
          piVar1 = (int *)FUN_41add982(this,0x7fffffff,1);
          *piVar1 = iVar2;
        }
      }
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  iVar2 = FUN_41ad6ab4(local_20);
  if (iVar2 == 0) {
    QListData::dispose(local_20);
  }
  return this;
}
