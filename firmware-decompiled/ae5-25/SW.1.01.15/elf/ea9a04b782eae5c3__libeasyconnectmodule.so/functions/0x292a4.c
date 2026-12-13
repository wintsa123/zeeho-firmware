// 功能：ECIntegration：发送 TouchEvent。
// 名称：sendTouchEvent
// 地址：0x292a4
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* easyconnect_service::ECIntegration::sendTouchEvent(unsigned short, unsigned short,
   ECSDKFrameWork::ECTouchEventType, int) */

void __thiscall
easyconnect_service::ECIntegration::sendTouchEvent
          (ECIntegration *this,undefined2 param_1,undefined2 param_2,undefined4 param_4,
          undefined2 param_5)

{
  int iVar1;
  char local_44 [8];
  char *local_3c;
  char *local_38;
  char *local_34;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined1 *local_28;
  undefined4 local_24;
  undefined1 local_20 [20];

  local_28 = local_20;
  local_20[0] = 0;
  local_2c = param_5;
  local_24 = 0;
  local_30 = param_1;
  local_2e = param_2;
  iVar1 = (**(code **)**(undefined4 **)(this + 0x14))
                    (*(undefined4 **)(this + 0x14),&local_30,param_4);
  local_44[0] = '\x01';
  local_44[1] = '\0';
  local_44[2] = '\0';
  local_44[3] = '\0';
  if (iVar1 == 0) {
    local_44[4] = 'I';
    local_44[5] = '\x02';
    local_44[6] = '\0';
    local_44[7] = '\0';
    local_3c = "easyconnectmoduleimpl/ECIntegration.cpp";
    local_38 =
    "void easyconnect_service::ECIntegration::sendTouchEvent(short unsigned int, short unsigned int, ECSDKFrameWork::ECTouchEventType, int)"
    ;
    local_34 = "default";
    QMessageLogger::debug(local_44,"[QT][ECIntegration]ECIntegration::sendTouchEvent is success\n");
  }
  else {
    local_44[4] = 'G';
    local_44[5] = '\x02';
    local_44[6] = '\0';
    local_44[7] = '\0';
    local_3c = "easyconnectmoduleimpl/ECIntegration.cpp";
    local_38 =
    "void easyconnect_service::ECIntegration::sendTouchEvent(short unsigned int, short unsigned int, ECSDKFrameWork::ECTouchEventType, int)"
    ;
    local_34 = "default";
    QMessageLogger::debug
              (local_44,"[QT][Err][ECIntegration][ECIntegration]","EC sendTouchEvent is fail");
  }
  std::__cxx11::string::_M_dispose();
  return;
}
