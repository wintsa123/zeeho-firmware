// 功能：实现 getWifiPhoneIp：查询、读取或获取所需数据；调用 CarbitECSDK::ECSDKImp::getWifiPhoneIp、ECContext::getWifiPhoneIp_abi_cxx11_、std::__cxx11::string::_M_assign，返回处理结果。
// 名称：getWifiPhoneIp
// 地址：0xf210c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::ECSDKImp::getWifiPhoneIp(std::__cxx11::string&) */

void __thiscall CarbitECSDK::ECSDKImp::getWifiPhoneIp(ECSDKImp *this,string *param_1)

{
  string *psVar1;

  std::call_once<void(&)()>
            ((once_flag *)&Singleton<CarbitECSDK::ECContext>::sOnceFlag,
             Singleton<CarbitECSDK::ECContext>::createInstance);
  psVar1 = (string *)
           ECContext::getWifiPhoneIp_abi_cxx11_(Singleton<CarbitECSDK::ECContext>::sInstance);
  std::__cxx11::string::_M_assign(param_1,psVar1);
  return;
}
