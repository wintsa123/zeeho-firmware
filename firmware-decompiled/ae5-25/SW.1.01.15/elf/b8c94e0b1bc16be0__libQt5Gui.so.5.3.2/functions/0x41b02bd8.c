// 功能：功能未能确认；可见对 QVariant、QVariant::toStringList 的调用。
// 名称：themeSearchPaths
// 地址：0x41b02bd8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIconLoader::themeSearchPaths() const */

void QIconLoader::themeSearchPaths(void)

{
  int in_r1;
  undefined4 *local_2c;
  int local_28;
  char *pcStack_24;
  uint local_20;

  if (*(int *)(*(int *)(in_r1 + 0x18) + 0xc) != *(int *)(*(int *)(in_r1 + 0x18) + 8))
  goto LAB_41b02c52;
  if (QGuiApplicationPrivate::platform_theme == (int *)0x0) {
LAB_41b02c68:
    local_2c = &QListData::shared_null;
  }
  else {
    (**(code **)(*QGuiApplicationPrivate::platform_theme + 0x24))
              ((QVariant *)&local_28,QGuiApplicationPrivate::platform_theme,0x10);
    if ((local_20 & 0x3fffffff) == 0) {
      ::QVariant::~QVariant((QVariant *)&local_28);
      goto LAB_41b02c68;
    }
    ::QVariant::toStringList();
    ::QVariant::~QVariant((QVariant *)&local_28);
  }
  FUN_41adba9e(in_r1 + 0x18,&local_2c);
  FUN_41ada9e8(&local_2c);
  FUN_41ae827e((QVariant *)&local_28,":/icons");
  local_2c = (undefined4 *)QString::fromLatin1_helper(pcStack_24,local_28);
  FUN_41ad6cfe(in_r1 + 0x18,&local_2c);
  FUN_41ad6ade(&local_2c);
LAB_41b02c52:
  FUN_41ada9fe();
  return;
}
