// 功能：功能未能确认；可见对 QMimeData::hasText、QMimeData::text 的调用。
// 名称：canInsertFromMimeData
// 地址：0x4190abf4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetTextControl::canInsertFromMimeData(QMimeData const*) const */

uint QWidgetTextControl::canInsertFromMimeData(QMimeData *param_1)

{
  int iVar1;
  int iVar2;
  int **ppiVar3;
  int *in_r1;
  undefined4 in_r2;
  int *in_r3;
  uint uVar4;
  code *pcVar5;
  int *local_24;
  undefined4 local_20;
  int *local_1c;

  uVar4 = (uint)*(byte *)(*(int *)(param_1 + 4) + 0x99);
  local_20 = in_r2;
  local_1c = in_r3;
  if (uVar4 == 0) {
    iVar1 = QMimeData::hasText();
    if (iVar1 == 0) {
      return 0;
    }
    ppiVar3 = &local_1c;
    QMimeData::text();
    uVar4 = (uint)(local_1c[1] != 0);
  }
  else {
    local_24 = in_r1;
    iVar1 = QMimeData::hasText();
    if (((iVar1 == 0) || (QMimeData::text(), local_24[1] == 0)) &&
       (iVar2 = QMimeData::hasHtml(), iVar2 == 0)) {
      pcVar5 = *(code **)(*in_r1 + 0x30);
      local_20 = QString::fromLatin1_helper("application/x-qrichtext",0x17);
      uVar4 = (*pcVar5)();
      if (uVar4 == 0) {
        pcVar5 = *(code **)(*in_r1 + 0x30);
        local_1c = (int *)QString::fromLatin1_helper("application/x-qt-richtext",0x19);
        uVar4 = (*pcVar5)();
        FUN_4186e0ca(&local_1c);
      }
      FUN_4186e0ca(&local_20);
    }
    if (iVar1 == 0) {
      return uVar4;
    }
    ppiVar3 = &local_24;
  }
  FUN_4186e0ca(ppiVar3);
  return uVar4;
}
