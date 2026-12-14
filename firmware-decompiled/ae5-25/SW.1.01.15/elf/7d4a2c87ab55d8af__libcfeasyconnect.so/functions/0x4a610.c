// 功能：MyCluster::changeTheme：打印带时间戳的调试日志；若成员 +0x44 的主题对象尚不存在，则 new DashTheme01 并设置其几何尺寸、写 +0x198=3，返回该主题对象。
// 名称：changeTheme
// 地址：0x4a610
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* MyCluster::changeTheme(unsigned char, QVariant) */

undefined4 MyCluster::changeTheme(QWidget *param_1)

{
  QDebug *pQVar1;
  undefined4 *puVar2;
  DashTheme01 *this;
  int *piVar3;
  int iVar4;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  undefined4 local_4c;
  QDateTime aQStack_48 [4];
  int local_44;
  QTextStream *local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x25;
  local_34 = "clusterview/cluster/mycluster.cpp";
  local_30 = "virtual BaseTheme* MyCluster::changeTheme(uint8_t, QVariant)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_4c,"[BaseWidget]");
  QDateTime::currentDateTime();
  local_44 = QString::fromAscii_helper("yyyy-MM-dd hh:mm:ss",0x13);
  QDateTime::toString((QString *)&local_40);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_40);
  QTextStream::operator<<(*(QTextStream **)pQVar1,0x25);
  pQVar1 = (QDebug *)QDebug::maybeSpace(pQVar1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"changeTheme");
  puVar2 = (undefined4 *)QDebug::operator<<(pQVar1,"=========changeTheme============");
  endl((QTextStream *)*puVar2);
  QString::~QString((QString *)&local_40);
  QString::~QString((QString *)&local_44);
  QDateTime::~QDateTime(aQStack_48);
  QDebug::~QDebug((QDebug *)&local_4c);
  if (*(int *)(param_1 + 0x44) == 0) {
    this = operator_new(0x268);
    DashTheme01::DashTheme01(this,param_1);
    iVar4 = *(int *)(param_1 + 0x14);
    *(DashTheme01 **)(param_1 + 0x44) = this;
    local_34 = (char *)(*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x10));
    local_30 = (char *)(*(int *)(iVar4 + 0x1c) - *(int *)(iVar4 + 0x14));
    local_3c = 0;
    uStack_38 = 0;
    QWidget::setGeometry((QRect *)this);
    *(undefined4 *)(param_1 + 0x198) = 3;
    local_3c = 1;
    uStack_38 = 0x2a;
    local_34 = "clusterview/cluster/mycluster.cpp";
    local_30 = "virtual BaseTheme* MyCluster::changeTheme(uint8_t, QVariant)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
    QDateTime::currentDateTime();
    local_4c = QString::fromAscii_helper("yyyy-MM-dd hh:mm:ss",0x13);
    QDateTime::toString((QString *)aQStack_48);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)aQStack_48);
    QTextStream::operator<<(*(QTextStream **)pQVar1,0x2a);
    pQVar1 = (QDebug *)QDebug::maybeSpace(pQVar1);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"changeTheme");
    piVar3 = (int *)QDebug::operator<<(pQVar1,"changeTheme=");
    local_44 = *piVar3;
    *(int *)(local_44 + 0xc) = *(int *)(local_44 + 0xc) + 1;
    operator<<((QString *)&local_40,(QString *)&local_44,*(undefined4 *)(param_1 + 0x44));
    endl(local_40);
    QDebug::~QDebug((QDebug *)&local_40);
    QDebug::~QDebug((QDebug *)&local_44);
    QString::~QString((QString *)aQStack_48);
    QString::~QString((QString *)&local_4c);
    QDateTime::~QDateTime(aQStack_50);
    QDebug::~QDebug(aQStack_54);
  }
  return *(undefined4 *)(param_1 + 0x44);
}
