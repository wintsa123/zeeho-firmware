// 功能：写自定义按键功能：按索引写 persist.sys.custom_key2/1/0_set 属性，值取自 UI 状态。
// 名称：PROwrite_CustomFun
// 地址：0x145780
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomButtons::PROwrite_CustomFun(QString, int) */

void __thiscall CustomButtons::PROwrite_CustomFun(CustomButtons *this,QString *param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  QDebug *pQVar4;
  QString aQStack_34 [4];
  RefCount *local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  local_30 = *(RefCount **)param_2;
  QtPrivate::RefCount::ref(local_30);
  uVar2 = PROread_CustomFun(this,(QString *)&local_30);
  if (uVar2 == param_3) {
    bVar1 = false;
  }
  else if (param_3 < 0x20) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  QString::~QString((QString *)&local_30);
  if (!bVar1) {
    return;
  }
  iVar3 = QString::operator==(param_2,&DAT_0019fb0f);
  if (iVar3 == 0) {
    iVar3 = QString::operator==(param_2,&DAT_0019fb1c);
    if (iVar3 == 0) {
      iVar3 = QString::operator==(param_2,&DAT_0019fb48);
      if (iVar3 == 0) goto LAB_00145842;
      QString::number((int)aQStack_34,param_3);
      QString::toStdString_abi_cxx11_();
      property_set("persist.sys.custom_key2_set",local_30);
    }
    else {
      QString::number((int)aQStack_34,param_3);
      QString::toStdString_abi_cxx11_();
      property_set("persist.sys.custom_key1_set",local_30);
    }
  }
  else {
    QString::number((int)aQStack_34,param_3);
    QString::toStdString_abi_cxx11_();
    property_set("persist.sys.custom_key0_set",local_30);
  }
  std::__cxx11::string::_M_dispose();
  QString::~QString(aQStack_34);
LAB_00145842:
  local_30 = (RefCount *)0x1;
  uStack_2c = 0x62;
  local_28 = "../Menu/MenuSet/SystemSet/CustomButtons.cpp";
  local_24 = "void CustomButtons::PROwrite_CustomFun(QString, int)";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar4 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_34,"PROwrite_CustomFun");
  pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,param_2);
  QDebug::operator<<(pQVar4,param_3);
  QDebug::~QDebug((QDebug *)aQStack_34);
  return;
}
