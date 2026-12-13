// 功能：APPListener：处理 WeatherReceived 事件。
// 名称：onWeatherReceived
// 地址：0x2768e
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* APPListener::onWeatherReceived(std::__cxx11::string const&) */

void __thiscall APPListener::onWeatherReceived(APPListener *this,string *param_1)

{
  int *piVar1;
  code *pcVar2;
  string asStack_28 [24];

  piVar1 = *(int **)(this + 8);
  pcVar2 = *(code **)(*piVar1 + 0x48);
  std::__cxx11::string::string(asStack_28,param_1);
  (*pcVar2)(piVar1,asStack_28);
  std::__cxx11::string::_M_dispose();
  return;
}
