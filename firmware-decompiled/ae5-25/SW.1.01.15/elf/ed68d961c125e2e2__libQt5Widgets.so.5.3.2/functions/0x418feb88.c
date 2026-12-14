// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QUrl::isRelative、QUrl::QUrl、QUrl::scheme、QUrl::toLocalFile、QFileInfo::QFileInfo，操作全局量 DAT_419ab0f8、LAB_418fec02，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418feb88
// 地址：0x418feb88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QUrl * FUN_418feb88(QUrl *param_1,undefined4 param_2,QUrl *param_3)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  QString aQStack_38 [4];
  QString aQStack_34 [4];
  int local_30;
  int local_2c;
  undefined2 *local_28;
  undefined *local_24;

  uVar2 = QUrl::isRelative();
  if (uVar2 == 0) {
    QUrl::QUrl(param_1,param_3);
    return param_1;
  }
  iVar3 = QUrl::isRelative();
  if (iVar3 == 0) {
    QUrl::scheme();
    local_28 = (undefined2 *)0x4;
    local_24 = &DAT_419ab0f8;
    uVar4 = QString::operator==(aQStack_38,4,&DAT_419ab0f8);
    if (uVar4 != 0) {
      QUrl::toLocalFile();
      QFileInfo::QFileInfo((QFileInfo *)&local_30,aQStack_34);
      iVar3 = QFileInfo::isRelative();
      if (iVar3 != 0) goto LAB_418fec02;
      goto LAB_418fec32;
    }
  }
  else {
    iVar3 = 0;
LAB_418fec02:
    iVar5 = QUrl::hasFragment();
    uVar4 = 0;
    if (iVar5 != 0) {
      QUrl::path(&local_2c,param_3,0x7f00000);
      uVar4 = (uint)(*(int *)(local_2c + 4) == 0);
      FUN_4186e0ca(&local_2c);
    }
    if (iVar3 == 0) goto LAB_418fec48;
LAB_418fec32:
    QFileInfo::~QFileInfo((QFileInfo *)&local_30);
    FUN_4186e0ca(aQStack_34);
    uVar2 = uVar4;
  }
  uVar4 = uVar2;
  FUN_4186e0ca(aQStack_38);
LAB_418fec48:
  if (uVar4 == 0) {
    QUrl::toLocalFile();
    QFileInfo::QFileInfo((QFileInfo *)aQStack_34,(QString *)&local_28);
    FUN_4186e0ca((QString *)&local_28);
    iVar3 = QFileInfo::exists();
    if (iVar3 == 0) {
      QUrl::QUrl(param_1,param_3);
    }
    else {
      QFileInfo::absolutePath();
      uVar1 = QDir::separator();
      QString::QString((QString *)&local_2c,*(int *)(local_30 + 4) + 1,0);
      local_28 = (undefined2 *)(local_2c + *(int *)(local_2c + 0xc));
      FUN_418a7754(&local_30,(QString *)&local_28);
      *local_28 = uVar1;
      QUrl::fromLocalFile((QString *)&local_28);
      QUrl::resolved(param_1);
      QUrl::~QUrl((QUrl *)&local_28);
      FUN_4186e0ca((QString *)&local_2c);
      FUN_4186e0ca(&local_30);
    }
    QFileInfo::~QFileInfo((QFileInfo *)aQStack_34);
  }
  else {
    QUrl::resolved(param_1);
  }
  return param_1;
}
