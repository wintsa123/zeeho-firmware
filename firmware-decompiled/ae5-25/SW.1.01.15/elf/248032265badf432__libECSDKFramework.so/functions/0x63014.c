// 功能：功能未能确认；可见对 std::__cxx11::string::_M_replace 的调用。
// 名称：transferLanguage[abi:cxx11]
// 地址：0x63014
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKHelper::transferLanguage[abi:cxx11](ECSDKFrameWork::ECLanguage) */

ECSDKHelper * __thiscall
ECSDKHelper::transferLanguage_abi_cxx11_(ECSDKHelper *this,undefined4 param_2)

{
  *(ECSDKHelper **)this = this + 8;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (ECSDKHelper)0x0;
  switch(param_2) {
  case 0:
    std::__cxx11::string::_M_replace((uint)this,0,(char *)0x0,0x85340);
    break;
  case 1:
    std::__cxx11::string::_M_replace((uint)this,0,(char *)0x0,0x85348);
    break;
  case 2:
    std::__cxx11::string::_M_replace((uint)this,0,(char *)0x0,0x8534c);
    break;
  case 3:
    std::__cxx11::string::_M_replace((uint)this,0,(char *)0x0,0x85354);
    break;
  case 4:
    std::__cxx11::string::_M_replace((uint)this,0,(char *)0x0,0x85358);
    break;
  case 5:
    std::__cxx11::string::_M_replace((uint)this,0,(char *)0x0,0x8535c);
    break;
  case 6:
    std::__cxx11::string::_M_replace((uint)this,0,(char *)0x0,0x85360);
    break;
  case 7:
    std::__cxx11::string::_M_replace((uint)this,0,(char *)0x0,0x83688);
    break;
  case 8:
    std::__cxx11::string::_M_replace((uint)this,0,(char *)0x0,0x85364);
    break;
  case 9:
    std::__cxx11::string::_M_replace((uint)this,0,(char *)0x0,0x83864);
    break;
  case 10:
    std::__cxx11::string::_M_replace((uint)this,0,(char *)0x0,0x85368);
    break;
  case 0xb:
    std::__cxx11::string::_M_replace((uint)this,0,(char *)0x0,0x8536c);
    break;
  default:
    std::__cxx11::string::_M_replace((uint)this,0,(char *)0x0,0x85340);
  }
  return this;
}
