// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFileInfo::QFileInfo、QFileInfo::isBundle、QFileInfo::isFile、QFileInfo::isExecutable、QDir::cleanPath，根据条件分支处理，返回处理结果。
// 名称：FUN_41563638
// 地址：0x41563638
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_41563638(QString *param_1,QString *param_2,undefined4 param_3)

{
  int iVar1;
  QString *pQStack_1c;
  undefined4 uStack_18;

  pQStack_1c = param_2;
  uStack_18 = param_3;
  QFileInfo::QFileInfo((QFileInfo *)&pQStack_1c,param_2);
  iVar1 = QFileInfo::isBundle((QFileInfo *)&pQStack_1c);
  if (iVar1 == 0) {
    iVar1 = QFileInfo::isFile((QFileInfo *)&pQStack_1c);
    if ((iVar1 == 0) || (iVar1 = QFileInfo::isExecutable((QFileInfo *)&pQStack_1c), iVar1 == 0)) {
      *(undefined1 **)param_1 = QArrayData::shared_null;
    }
    else {
      QDir::cleanPath(param_1);
    }
  }
  else {
    QFileInfo::bundleName();
  }
  QFileInfo::~QFileInfo((QFileInfo *)&pQStack_1c);
  return param_1;
}
