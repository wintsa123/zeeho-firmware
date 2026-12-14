// 功能：实现 windowTitle：处理相关业务逻辑；调用 QWidget::windowTitle、FUN_4186dff2、QFileInfo::QFileInfo、QFileInfo::fileName、FUN_4188b036，操作全局量 DAT_4199a4b5，根据条件分支处理，返回处理结果。
// 名称：windowTitle
// 地址：0x41883958
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::windowTitle() const */

void QWidget::windowTitle(void)

{
  int *in_r0;
  int in_r1;
  int iVar1;
  QFileInfo aQStack_28 [4];
  undefined1 auStack_24 [4];
  undefined4 local_20;
  undefined *local_1c;
  undefined1 *puStack_18;
  undefined4 *local_14;

  iVar1 = *(int *)(*(int *)(in_r1 + 4) + 0x40);
  if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 4), iVar1 != 0)) {
    if (*(int *)(*(int *)(iVar1 + 0x14) + 4) != 0) {
      *in_r0 = *(int *)(iVar1 + 0x14);
      FUN_4186dff2();
      return;
    }
    if (*(int *)(*(int *)(iVar1 + 0x20) + 4) != 0) {
      QFileInfo::QFileInfo(aQStack_28,(QString *)(iVar1 + 0x20));
      QFileInfo::fileName();
      local_20 = 3;
      local_1c = &DAT_4199a4b5;
      local_14 = &local_20;
      puStack_18 = auStack_24;
      FUN_4188b036();
      FUN_4186e0ca(auStack_24);
      QFileInfo::~QFileInfo(aQStack_28);
      return;
    }
  }
  *in_r0 = (int)&QArrayData::shared_null;
  return;
}
