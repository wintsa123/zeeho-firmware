// 功能：停止开机动画 Logo：若 init.svc.pfc_server 属性为 running，则调用 PlatformControl::Stop_Animation_Logo 与 DisplayControl::startMainDisplay 结束开机动画并启动主屏显示。
// 名称：Stop_Poweron_Animation_Logo
// 地址：0x146b84
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomFunction::Stop_Poweron_Animation_Logo() */

void CustomFunction::Stop_Poweron_Animation_Logo(void)

{
  QDebug *pQVar1;
  int iVar2;
  int iVar3;
  QDebug aQStack_b0 [4];
  undefined4 local_ac;
  undefined4 uStack_a8;
  char *local_a4;
  char *local_a0;
  char *local_9c;
  char local_98 [4];
  undefined4 uStack_94;
  char *local_90;
  char *local_8c;
  char *local_88;

  local_98[0] = '\x01';
  local_98[1] = '\0';
  local_98[2] = '\0';
  local_98[3] = '\0';
  uStack_94 = 0xd6;
  local_90 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
  local_8c = "void CustomFunction::Stop_Poweron_Animation_Logo()";
  local_88 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_ac,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bleControl]");
  QDebug::operator<<(pQVar1,"Stop_Poweron_Animation_Logo");
  QDebug::~QDebug((QDebug *)&local_ac);
  local_98[0] = '\0';
  local_98[1] = '\0';
  local_98[2] = '\0';
  local_98[3] = '\0';
  memset(&uStack_94,0,0x7c);
  property_get("init.svc.pfc_server",local_98,"null");
  iVar2 = strcmp("running",local_98);
  if (iVar2 == 0) {
    iVar2 = PlatformControl::getInstance();
    iVar3 = DisplayControl::getInstance();
    if ((iVar2 == 0) || (iVar3 == 0)) {
      local_ac = 1;
      uStack_a8 = 0xe3;
      local_a4 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
      local_a0 = "void CustomFunction::Stop_Poweron_Animation_Logo()";
      local_9c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_b0,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bleControl]");
      QDebug::operator<<(pQVar1,"platformtheme:pfcCtrl & dispCtrl is not ready!");
    }
    else {
      PlatformControl::Stop_Animation_Logo();
      DisplayControl::startMainDisplay(iVar3,5);
      local_ac = 1;
      uStack_a8 = 0xe1;
      local_a4 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
      local_a0 = "void CustomFunction::Stop_Poweron_Animation_Logo()";
      local_9c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_b0,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bleControl]");
      QDebug::operator<<(pQVar1,"platformtheme: Stop_Animation_Logo success");
    }
    QDebug::~QDebug(aQStack_b0);
  }
  return;
}
