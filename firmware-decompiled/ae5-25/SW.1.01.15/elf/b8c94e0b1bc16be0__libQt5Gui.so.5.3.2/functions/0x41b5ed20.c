// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPixmap::QPixmap、FUN_41b5fa68、QPixmapCache::find、QBitmap::fromData、QPixmap::colorTable，使用字符串 "$qt-brush$"，并访问全局量 DAT_41bcf9ac，根据条件分支处理。
// 名称：FUN_41b5ed20
// 地址：0x41b5ed20
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QPixmap * FUN_41b5ed20(QPixmap *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_54 [4];
  QString aQStack_50 [4];
  int local_4c;
  QArrayData *local_48;
  char *local_44;
  QArrayData **local_40;
  int *local_3c;
  QArrayData ***local_38;
  undefined1 *local_34;
  undefined4 local_2c;
  int local_24;

  QPixmap::QPixmap(param_1);
  local_48 = (QArrayData *)0xa;
  local_44 = "$qt-brush$";
  local_3c = &local_4c;
  if (param_3 == 0) {
    local_54[0] = 0x30;
  }
  else {
    local_54[0] = 0x31;
  }
  local_34 = local_54;
  local_4c = param_2;
  local_40 = &local_48;
  local_38 = &local_40;
  FUN_41b5fa68(aQStack_50,(QBitmap *)&local_38);
  iVar1 = QPixmapCache::find(aQStack_50,param_1);
  if (iVar1 == 0) {
    local_40 = (QArrayData **)0x8;
    local_3c = (int *)0x8;
    QBitmap::fromData((QBitmap *)&local_38,&local_40,
                      &DAT_41bcf9ac + (param_3 + (param_2 + -2) * 2) * 8,2);
    uVar2 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_2c;
    local_2c = uVar2;
    if (local_24 == 3) {
      *(undefined4 *)(param_1 + 0x14) = 3;
      QPixmap::colorTable();
      QPixmap::setColorTable(param_1,&local_48);
      iVar1 = FUN_41ad6ab4(local_48);
      if (iVar1 == 0) {
        QArrayData::deallocate(local_48,4,4);
      }
    }
    QBitmap::~QBitmap((QBitmap *)&local_38);
    QPixmapCache::insert(aQStack_50,param_1);
  }
  FUN_41ad6ade(aQStack_50);
  return param_1;
}
