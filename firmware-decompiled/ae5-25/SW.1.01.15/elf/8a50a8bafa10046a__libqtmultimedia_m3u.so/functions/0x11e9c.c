// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMediaContent::QMediaContent、QMediaContent::isNull、QMediaContent::~QMediaContent、QTextStream::atEnd、QTextStream::readLine，操作全局量 DAT_000122e5，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011e9c
// 地址：0x11e9c
// 组件：libqtmultimedia_m3u.so
// 反编译器：Ghidra 12.2

QMediaContent * FUN_00011e9c(QMediaContent *param_1,int param_2)

{
  QUrl *pQVar1;
  int iVar2;
  undefined *puVar3;
  QMediaContent *this;
  int local_4c;
  QString aQStack_48 [4];
  QUrl aQStack_44 [4];
  undefined4 *local_40;
  QString aQStack_3c [4];
  int local_38;
  undefined *local_34;
  QUrl *local_30;
  QUrl *local_2c;

  this = (QMediaContent *)(param_2 + 0x14);
  QMediaContent::QMediaContent(param_1);
  iVar2 = QMediaContent::isNull();
  if (iVar2 == 0) {
    QMediaContent::QMediaContent((QMediaContent *)&local_38,this);
    QMediaContent::operator=(param_1,(QMediaContent *)&local_38);
    QMediaContent::~QMediaContent((QMediaContent *)&local_38);
  }
  QMediaContent::QMediaContent((QMediaContent *)&local_38);
  QMediaContent::operator=(this,(QMediaContent *)&local_38);
  QMediaContent::~QMediaContent((QMediaContent *)&local_38);
  while( true ) {
    if (*(int *)(param_2 + 0x10) == 0) {
      return param_1;
    }
    iVar2 = QTextStream::atEnd();
    if (iVar2 != 0) {
      return param_1;
    }
    QTextStream::readLine(CONCAT44(*(undefined4 *)(param_2 + 0x10),(QMediaContent *)&local_38));
    QString::trimmed();
    FUN_00011d04((QMediaContent *)&local_38);
    iVar2 = *(int *)(local_4c + 4);
    if ((iVar2 != 0) &&
       ((iVar2 < 1 ||
        ((*(short *)(local_4c + *(int *)(local_4c + 0xc)) != 0x23 && (iVar2 < 0x1001)))))) break;
    FUN_00011d04(&local_4c);
  }
  QUrl::fromLocalFile(aQStack_48);
  QUrl::QUrl(aQStack_44,&local_4c,0);
  local_40 = &QListData::shared_null;
  iVar2 = QUrl::isEmpty();
  if (iVar2 == 0) {
    QUrl::resolved((QUrl *)&local_38);
    FUN_00011e08(&local_40,(QMediaContent *)&local_38);
    QUrl::~QUrl((QUrl *)&local_38);
    QUrl::resolved((QUrl *)&local_38);
    FUN_00011e08(&local_40,(QMediaContent *)&local_38);
    QUrl::~QUrl((QUrl *)&local_38);
  }
  FUN_00011e08(&local_40,aQStack_48);
  FUN_00011e08(&local_40,aQStack_44);
  FUN_00011e3c((QMediaContent *)&local_38,&local_40);
  local_34 = (undefined *)0x0;
  local_30 = (QUrl *)(local_38 + 0x10 + *(int *)(local_38 + 8) * 4);
  local_2c = (QUrl *)(local_38 + 0x10 + *(int *)(local_38 + 0xc) * 4);
  do {
    pQVar1 = local_30;
    puVar3 = (undefined *)((int)local_34 + 1);
    if ((local_34 != (undefined *)0x0) || (local_34 = (undefined *)0x1, local_30 == local_2c)) {
      local_34 = puVar3;
      FUN_00011d54((QMediaContent *)&local_38);
      iVar2 = QMediaContent::isNull();
      if (iVar2 != 0) {
        iVar2 = QUrl::isEmpty();
        if ((iVar2 == 0) && (iVar2 = QUrl::isRelative(), iVar2 != 0)) {
          QUrl::scheme();
          local_38 = 4;
          local_34 = &DAT_000122e5;
          QString::operator==(aQStack_3c,4,&DAT_000122e5);
          FUN_00011d04(aQStack_3c);
          QUrl::resolved((QUrl *)aQStack_3c);
        }
        else {
          QUrl::fromUserInput(aQStack_3c);
        }
        QMediaContent::QMediaContent((QMediaContent *)&local_38,(QUrl *)aQStack_3c);
        QMediaContent::operator=(this,(QMediaContent *)&local_38);
        QMediaContent::~QMediaContent((QMediaContent *)&local_38);
        QUrl::~QUrl((QUrl *)aQStack_3c);
      }
      FUN_00011d54(&local_40);
      QUrl::~QUrl(aQStack_44);
      QUrl::~QUrl((QUrl *)aQStack_48);
      FUN_00011d04(&local_4c);
      return param_1;
    }
    do {
      QUrl::toLocalFile();
      iVar2 = QFile::exists(aQStack_3c);
      FUN_00011d04(aQStack_3c);
      if (iVar2 != 0) {
        QMediaContent::QMediaContent((QMediaContent *)aQStack_3c,pQVar1);
        QMediaContent::operator=(this,(QMediaContent *)aQStack_3c);
        QMediaContent::~QMediaContent((QMediaContent *)aQStack_3c);
        break;
      }
      local_34 = (undefined *)((int)local_34 + -1);
    } while (local_34 != (undefined *)0x0);
    local_30 = local_30 + 4;
  } while( true );
}
