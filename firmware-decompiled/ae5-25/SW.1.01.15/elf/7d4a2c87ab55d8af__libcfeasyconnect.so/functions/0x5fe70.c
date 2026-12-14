// 功能：BaseTheme::GetSYSPRO_NAME_AUTOLIGHT：读取系统属性 persist.sys.autolight，读取失败时用默认值字符串回退并回写属性，读取成功则转为 QString 返回。
// 名称：GetSYSPRO_NAME_AUTOLIGHT
// 地址：0x5fe70
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseTheme::GetSYSPRO_NAME_AUTOLIGHT(QString) */

char * BaseTheme::GetSYSPRO_NAME_AUTOLIGHT(char *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  QDebug *pQVar2;
  RefCount *local_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  char *local_a8;
  char *local_a4;
  char *local_a0;
  char local_98 [128];

  local_98[0] = '\0';
  local_98[1] = '\0';
  local_98[2] = '\0';
  local_98[3] = '\0';
  memset(local_98 + 4,0,0x7c);
  property_get("persist.sys.autolight",local_98,&DAT_00088f0e);
  iVar1 = strcmp(local_98,"fail");
  if (iVar1 == 0) {
    local_b0 = 1;
    uStack_ac = 0xd8;
    local_a8 = "../../../baseview/basetheme.h";
    local_a4 = "QString BaseTheme::GetSYSPRO_NAME_AUTOLIGHT(QString)";
    local_a0 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_b4,"get_property");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"persist.sys.autolight");
    QDebug::operator<<(pQVar2,"fail");
    QDebug::~QDebug((QDebug *)&local_b4);
    local_b4 = (RefCount *)*param_3;
    if (*(int *)(local_b4 + 4) != 0) {
      QtPrivate::RefCount::ref(local_b4);
      QString::toStdString_abi_cxx11_();
      property_set("persist.sys.autolight",local_b0);
      std::__cxx11::string::_M_dispose();
      QString::~QString((QString *)&local_b4);
    }
    *(undefined4 *)param_1 = *param_3;
    *param_3 = &QArrayData::shared_null;
  }
  else {
    strlen(local_98);
    QString::fromLocal8Bit_helper(param_1,(int)local_98);
  }
  return param_1;
}
