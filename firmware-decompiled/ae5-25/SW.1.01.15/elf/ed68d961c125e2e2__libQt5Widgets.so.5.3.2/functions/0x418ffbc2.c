// 功能：QTextBrowser：加载 Resource。
// 名称：loadResource
// 地址：0x418ffbc2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBrowser::loadResource(int, QUrl const&) */

int QTextBrowser::loadResource(int param_1,QUrl *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *local_2c;
  QString aQStack_28 [4];
  undefined4 *local_24;
  QUrl aQStack_20 [8];

  piVar3 = *(int **)(param_2 + 4);
  local_2c = &QArrayData::shared_null;
  (**(code **)(*piVar3 + 0x18))(aQStack_20,piVar3);
  FUN_418ff664(aQStack_28,piVar3,aQStack_20);
  QUrl::~QUrl(aQStack_20);
  QFile::QFile((QFile *)aQStack_20,aQStack_28);
  iVar2 = QFile::open(aQStack_20,1);
  if (iVar2 == 0) {
    *(undefined4 *)param_1 = 0;
    *(undefined4 *)(param_1 + 8) = 0x80000000;
  }
  else {
    QIODevice::readAll();
    puVar1 = local_24;
    local_24 = local_2c;
    local_2c = puVar1;
    FUN_41873c34(&local_24);
    QFileDevice::close();
    ::QVariant::QVariant((QVariant *)param_1,(QByteArray *)&local_2c);
  }
  QFile::~QFile((QFile *)aQStack_20);
  FUN_4186e0ca(aQStack_28);
  FUN_41873c34((QByteArray *)&local_2c);
  return param_1;
}
