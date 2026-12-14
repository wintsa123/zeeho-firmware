// 功能：经 +0x4cc 的电话接口设置系统音量。输入不超过 3 时原样传递，4 至 16 加 2，更高值封顶为 18。接口为空时跳过。
// 名称：dashclutorModule_setCurrentVolume
// 地址：0x2b190
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* DashClustorModule::dashclutorModule_setCurrentVolume(int) */

void __thiscall
DashClustorModule::dashclutorModule_setCurrentVolume(DashClustorModule *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_44 [4];
  undefined4 local_40;
  QDebug aQStack_3c [4];
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x232;
  local_2c = "dashclustormodule.cpp";
  local_28 = "void DashClustorModule::dashclutorModule_setCurrentVolume(int)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT] [DashClustorModule]:");
  QDebug::QDebug(aQStack_3c,pQVar1);
  local_40 = QTime::currentTime();
  ::operator<<(aQStack_38,aQStack_3c,&local_40);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"dashclutorModule_setCurrentVolume");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x232);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"volume:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  QDebug::~QDebug(aQStack_44);
  if (*(Api_BtPhone **)(this + 0x4cc) != (Api_BtPhone *)0x0) {
    // 0x2b232 和 0x2b236 均按有符号数比较，这里未设置下限。
    if (3 < param_1) {
      if (param_1 < 0x11) {
        param_1 = param_1 + 2;
      }
      else {
        param_1 = 0x12;
      }
    }
    Api_BtPhone::setSystemVolume(*(Api_BtPhone **)(this + 0x4cc),param_1);
  }
  return;
}
