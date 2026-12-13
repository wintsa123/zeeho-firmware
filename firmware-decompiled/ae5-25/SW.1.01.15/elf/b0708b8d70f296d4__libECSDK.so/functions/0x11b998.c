// 功能：ECContext：更新 ECConfig。
// 名称：updateECConfig
// 地址：0x11b998
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECContext::updateECConfig(CarbitECSDK::ECProjectFlavor) */

void __thiscall CarbitECSDK::ECContext::updateECConfig(ECContext *this,int param_2)

{
  switch(param_2) {
  case 0:
    ecLog(1,3,&DAT_0029ecec,"[ECContext]init flavor not set,use default flavor");
    return;
  case 1:
    *(undefined4 *)(this + 0x27fc) = 0;
    std::__cxx11::string::_M_replace
              ((string *)(this + 0x2800),0,*(uint *)(this + 0x2804),"net.easyconn.carman",0x13);
    std::__cxx11::string::_M_replace
              ((string *)(this + 0x2818),0,*(uint *)(this + 0x281c),
               "net.easyconn.carman.MainActivity",0x20);
    std::__cxx11::string::_M_replace
              ((string *)(this + 0x2878),0,*(uint *)(this + 0x287c),"Carbit",6);
    std::__cxx11::string::_M_replace
              ((string *)(this + 0x2890),0,*(uint *)(this + 0x2894),"CarbitDriverModel",0x11);
    std::__cxx11::string::_M_replace((string *)(this + 0x28a8),0,*(uint *)(this + 0x28ac),"1.0",3);
    std::__cxx11::string::_M_replace
              ((string *)(this + 0x28c0),0,*(uint *)(this + 0x28c4),
               "http://www.carbit.com.cn/down5/663",0x22);
    return;
  case 2:
    *(undefined4 *)(this + 0x27fc) = 1;
    std::__cxx11::string::_M_replace
              ((string *)(this + 0x2800),0,*(uint *)(this + 0x2804),"net.easyconn.carman.neutral",
               0x1b);
    std::__cxx11::string::_M_replace
              ((string *)(this + 0x2818),0,*(uint *)(this + 0x281c),
               "net.easyconn.carman.MainActivity",0x20);
    std::__cxx11::string::_M_replace
              ((string *)(this + 0x2878),0,*(uint *)(this + 0x287c),"Carbit",6);
    std::__cxx11::string::_M_replace
              ((string *)(this + 0x2890),0,*(uint *)(this + 0x2894),"DriverModelNeutral",0x12);
    std::__cxx11::string::_M_replace((string *)(this + 0x28a8),0,*(uint *)(this + 0x28ac),"1.0",3);
    std::__cxx11::string::_M_replace
              ((string *)(this + 0x28c0),0,*(uint *)(this + 0x28c4),
               "http://www.carbit.com.cn/down5/310",0x22);
    return;
  case 3:
  case 4:
    if (param_2 == 3) {
      *(undefined4 *)(this + 0x27fc) = 2;
    }
    else {
      *(undefined4 *)(this + 0x27fc) = 4;
    }
    std::__cxx11::string::_M_replace
              ((string *)(this + 0x2800),0,*(uint *)(this + 0x2804),"net.easyconn.carman.wws",0x17);
    std::__cxx11::string::_M_replace
              ((string *)(this + 0x2818),0,*(uint *)(this + 0x281c),
               "net.easyconn.carman.MainActivity",0x20);
    std::__cxx11::string::_M_replace
              ((string *)(this + 0x2878),0,*(uint *)(this + 0x287c),"Carbit",6);
    std::__cxx11::string::_M_replace
              ((string *)(this + 0x2890),0,*(uint *)(this + 0x2894),"CarbitDriverOversea",0x13);
    std::__cxx11::string::_M_replace((string *)(this + 0x28a8),0,*(uint *)(this + 0x28ac),"1.0",3);
    std::__cxx11::string::_M_replace
              ((string *)(this + 0x28c0),0,*(uint *)(this + 0x28c4),
               "http://www.carbit.com.cn/down5/227",0x22);
    break;
  default:
    ecLog(1,3,&DAT_0029ecec,"[ECContext]Unknown project flavor=%u,Please set correct flavor",param_2
         );
  }
  return;
}
