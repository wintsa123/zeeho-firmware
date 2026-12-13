// 功能：DisplayControl：读取 BlackLightLv。
// 名称：getBlackLightLv
// 地址：0x3c980
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::getBlackLightLv() */

uint DisplayControl::getBlackLightLv(void)

{
  int iVar1;
  uint uVar2;
  QDebug *pQVar3;
  QDebug aQStack_c0 [4];
  undefined4 local_bc;
  undefined4 uStack_b8;
  char *local_b4;
  char *local_b0;
  char *local_ac;
  char *local_a8;
  undefined4 local_a4;
  char local_a0 [16];
  int local_90;
  undefined1 auStack_8c [124];

  local_a8 = local_a0;
  local_a4 = 0;
  local_a0[0] = '\0';
  iVar1 = PlatformControl::getInstance();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = __system_properties_init();
    if (iVar1 == 0) {
      local_90 = iVar1;
      memset(auStack_8c,0,0x7c);
      property_get("persist.sys.blacklight_level",&local_90,&DAT_0005e4e6);
      std::__cxx11::string::operator=((string *)&local_a8,(char *)&local_90);
      uVar2 = atoi(local_a8);
      local_bc = 1;
      uStack_b8 = 0x344;
      local_b4 = "dispctrl/displaycontrol.cpp";
      local_b0 = "int DisplayControl::getBlackLightLv()";
      local_ac = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_c0,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[DisplayControl]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3," getBlackLightLv:get bl level:");
      QDebug::operator<<(pQVar3,uVar2);
      QDebug::~QDebug(aQStack_c0);
      if (0xff < uVar2) {
        uVar2 = 0xfffffffe;
      }
    }
    else {
      uVar2 = 0xfffffffd;
    }
  }
  std::__cxx11::string::_M_dispose();
  return uVar2;
}
