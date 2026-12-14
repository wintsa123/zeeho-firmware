// 功能：上传日志进度更新：把进度数值写入 persist.sys.feedback 属性，发出 sig_ReUploadSta 状态信号并记录日志。
// 名称：uploadLogProgessUpdate
// 地址：0x147e54
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomFunction::uploadLogProgessUpdate(int) */

void __thiscall CustomFunction::uploadLogProgessUpdate(CustomFunction *this,int param_1)

{
  QDebug *pQVar1;
  undefined4 *puVar2;
  QDebug aQStack_4c [4];
  QDateTime aQStack_48 [4];
  QDebug aQStack_44 [4];
  QDebug aQStack_40 [4];
  QString aQStack_3c [4];
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  if (param_1 == 0x65) {
    QString::number((int)aQStack_3c,2);
    QString::toStdString_abi_cxx11_();
    property_set("persist.sys.feedback",local_38);
    std::__cxx11::string::_M_dispose();
    QString::~QString(aQStack_3c);
    sig_ReUploadSta(this,2);
    local_38 = 1;
    uStack_34 = 0x24c;
    local_30 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
    local_2c = "void CustomFunction::uploadLogProgessUpdate(int)";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[BaseTheme]");
    QDebug::QDebug(aQStack_44,pQVar1);
    QDateTime::currentDateTime();
    ::operator<<(aQStack_40,aQStack_44,aQStack_48);
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"uploadLogProgessUpdate");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x24c);
    QString::QString(aQStack_3c,"CustomFunction::uploadLogProgessUpdate_2");
    puVar2 = (undefined4 *)QDebug::operator<<(pQVar1,aQStack_3c);
    endl((QTextStream *)*puVar2);
  }
  else {
    if (param_1 != 0x66) {
      return;
    }
    QString::number((int)aQStack_3c,3);
    QString::toStdString_abi_cxx11_();
    property_set("persist.sys.feedback",local_38);
    std::__cxx11::string::_M_dispose();
    QString::~QString(aQStack_3c);
    sig_ReUploadSta(this,3);
    local_38 = 1;
    uStack_34 = 0x251;
    local_30 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
    local_2c = "void CustomFunction::uploadLogProgessUpdate(int)";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[BaseTheme]");
    QDebug::QDebug(aQStack_44,pQVar1);
    QDateTime::currentDateTime();
    ::operator<<(aQStack_40,aQStack_44,aQStack_48);
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"uploadLogProgessUpdate");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x251);
    QString::QString(aQStack_3c,"CustomFunction::uploadLogProgessUpdate_3");
    puVar2 = (undefined4 *)QDebug::operator<<(pQVar1,aQStack_3c);
    endl((QTextStream *)*puVar2);
  }
  QString::~QString(aQStack_3c);
  QDebug::~QDebug(aQStack_40);
  QDateTime::~QDateTime(aQStack_48);
  QDebug::~QDebug(aQStack_44);
  QDebug::~QDebug(aQStack_4c);
  return;
}
