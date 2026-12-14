// 功能：实现 replace：处理相关业务逻辑；调用 QString::replace、QStringMatcher::QStringMatcher、QStringMatcher::indexIn、replace_helper、QStringMatcher::~QStringMatcher，操作全局量 LAB_41510504，根据条件分支处理，包含循环遍历。
// 名称：replace
// 地址：0x41510470
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::replace(QChar const*, int, QChar const*, int, Qt::CaseSensitivity) */

QString * __thiscall
QString::replace(QString *this,QChar *param_1,int param_2,QChar *param_3,int param_4,int param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  QString aQStack_1434 [1036];
  uint local_1028 [1025];

  if (*(int *)(*(int *)this + 4) == 0) {
    if (param_2 != 0) {
      return this;
    }
  }
  else if (((param_6 == 1) && (param_1 == param_3)) && (param_2 == param_4)) {
    return this;
  }
  if (param_2 != 0 || param_4 != 0) {
    QStringMatcher::QStringMatcher((QStringMatcher *)aQStack_1434,param_1,param_2);
    do {
      iVar3 = 0;
      do {
        uVar1 = QStringMatcher::indexIn(aQStack_1434,(int)this);
        if (uVar1 == 0xffffffff) {
          iVar2 = -1;
          if (iVar3 == 0) goto LAB_41510504;
          break;
        }
        iVar2 = uVar1 + param_2;
        local_1028[iVar3] = uVar1;
        if (param_2 == 0) {
          iVar2 = iVar2 + 1;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 != 0x3ff);
      replace_helper(this,local_1028,iVar3,param_2,param_3,param_4);
    } while (iVar2 != -1);
LAB_41510504:
    QStringMatcher::~QStringMatcher((QStringMatcher *)aQStack_1434);
  }
  return this;
}
