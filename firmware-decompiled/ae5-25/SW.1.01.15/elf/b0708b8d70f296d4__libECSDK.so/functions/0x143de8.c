// 功能：实现 enum2String[abi:cxx11]：处理相关业务逻辑；调用 CarbitECSDK::Util::enum2String_abi_cxx11_、FUN_00142554、std::__cxx11::string::_M_replace，使用字符串 "EC_STATUS_MESSAGE_USER_NOT_AUTH_DEBUG"，按多分支选择处理路径，返回处理结果。
// 名称：enum2String[abi:cxx11]
// 地址：0x143de8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Util::enum2String[abi:cxx11](CarbitECSDK::ECStatusMessage) */

Util * __thiscall CarbitECSDK::Util::enum2String_abi_cxx11_(Util *this,undefined4 param_2)

{
  *(Util **)this = this + 8;
  FUN_00142554(this,"");
  switch(param_2) {
  case 0:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_USER_NOT_AUTH_DEBUG",0x25);
    break;
  case 1:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_APP_NOT_RUNNING",0x21);
    break;
  case 2:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_APP_FOREGROUND",0x20);
    break;
  case 3:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_APP_FOREGROUND_SAME",0x25);
    break;
  case 4:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_APP_FOREGROUND_SPLIT",0x26);
    break;
  case 5:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_APP_BACKGROUND_SAME",0x25);
    break;
  case 6:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_APP_BACKGROUND_SPLIT",0x26);
    break;
  case 7:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_APP_SCREENLOCKED",0x22);
    break;
  case 8:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_APP_UNSCREENLOCKED",0x24);
    break;
  case 9:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_APP_NAVI_STARTED",0x22);
    break;
  case 10:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_APP_NAVI_STOPPED",0x22);
    break;
  case 0xb:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_SWITCH_AOA_FAIL",0x21);
    break;
  case 0xc:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),
               "EC_STATUS_MESSAGE_3RD_APP_HORIZONTAL_NOT_SUPPORT",0x30);
    break;
  case 0xd:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_3RD_APP_HORIZONTAL_SUPPORT",
               0x2c);
    break;
  case 0xe:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_APP_VR_STARTED",0x20);
    break;
  case 0xf:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_APP_VR_STOPPED",0x20);
    break;
  case 0x10:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_ACQUIRE_BLUETOOTH_A2DP",0x28)
    ;
    break;
  case 0x11:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),
               "EC_STATUS_MESSAGE_ACQUIRE_BLUETOOTH_A2DP_WITHOUT_SEND_PLAY",0x3a);
    break;
  case 0x12:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_SWITCH_TO_SYSTEM_MAIN_PAGE",
               0x2c);
    break;
  case 0x13:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_LAUNCH_PHONE_APP",0x22);
    break;
  case 0x14:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_APP_TALKIE_STARTED",0x24);
    break;
  case 0x15:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_APP_TALKIE_STOPPED",0x24);
    break;
  case 0x16:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_APP_MUSIC_PENDING",0x23);
    break;
  case 0x17:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_APP_MUSIC_PLAYING",0x23);
    break;
  case 0x18:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_APP_MUSIC_PAUSED",0x22);
    break;
  case 0x19:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_APP_MUSIC_STOPPED",0x23);
    break;
  case 0x1a:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_SWITCH_TO_FRONT",0x21);
    break;
  case 0x1b:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_OPEN_BLUETOOTH_PHONE",0x26);
    break;
  case 0x1c:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_OPEN_BLUETOOTH_SETTING",0x28)
    ;
    break;
  case 0x1d:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_TALKIE_MUTE",0x1d);
    break;
  case 0x1e:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_TALKIE_NON_MUTE",0x21);
    break;
  case 0x1f:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_TALKIE_NON_LOGIN",0x22);
    break;
  case 0x20:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),
               "EC_STATUS_MESSAGE_SWITCH_EASYCONN_TO_BACKGROUND",0x2f);
    break;
  case 0x21:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_HU_BT_NOT_MATCH",0x21);
    break;
  case 0x22:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_ENABLE_UPLOAD_GPS_INFO",0x28)
    ;
    break;
  case 0x23:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_DISABLE_UPLOAD_GPS_INFO",0x29
              );
    break;
  case 0x24:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_ENABLE_ACCESSIBILITY",0x26);
    break;
  case 0x25:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_DISABLE_ACCESSIBILITY",0x27);
    break;
  case 0x26:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_START_DLNA_SERVICE",0x24);
    break;
  case 0x27:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_STOP_DLNA_SERVICE",0x23);
    break;
  case 0x28:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_VR_TIPS_HIDE",0x1e);
    break;
  case 0x29:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_VR_TIPS_SHOW",0x1e);
    break;
  case 0x2a:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_IMUX_READ_VERSION_TIMEOUT",
               0x2b);
    break;
  case 0x2b:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_NET_LINK_OPEN",0x1f);
    break;
  case 0x2c:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_NET_LINK_CLOSE",0x20);
    break;
  case 0x2d:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_IOS_APP_MIRROR_STARTING",0x29
              );
    break;
  case 0x2e:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_IOS_APP_MIRROR_CLOSEING",0x29
              );
    break;
  case 0x2f:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_APP_FOREGROUND_SPLIT_OVERLAY"
               ,0x2e);
    break;
  case 0x30:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_APP_BACKGROUND_SPLIT_OVERLAY"
               ,0x2e);
    break;
  case 0x31:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_TALK_TEAM_UP",0x1e);
    break;
  case 0x32:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_TALK_TEAM_DISBAND",0x23);
    break;
  case 0x33:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_MIRROR_START",0x1e);
    break;
  case 0x34:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_MIRROR_STOP",0x1d);
    break;
  case 0x35:
    std::__cxx11::string::_M_replace
              ((string *)this,0,*(uint *)(this + 4),"EC_STATUS_MESSAGE_MAX",0x15);
  }
  return this;
}
