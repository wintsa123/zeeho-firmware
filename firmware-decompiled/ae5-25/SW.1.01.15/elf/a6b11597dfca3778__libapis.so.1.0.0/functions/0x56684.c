// 功能：功能未能确认；无线连接接口 staConnect 通过 LAB_0002deb0 间接转交，实际处理方法待核。
// 名称：staConnect
// 地址：0x56684
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::staConnect(std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string const&, WifiControl::WifiEncrypt) */

void WifiControl::staConnect(int param_1)

{
  (*(code *)&LAB_0002deb0)(*(undefined4 *)(param_1 + 0x7c));
  return;
}
