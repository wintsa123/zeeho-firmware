// 功能：功能未能确认；无线连接接口 staIgnoreNetwork 通过 LAB_0002f4c4 间接转交，实际处理方法待核。
// 名称：staIgnoreNetwork
// 地址：0x56694
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::staIgnoreNetwork(std::__cxx11::string const&, std::__cxx11::string const&) */

void WifiControl::staIgnoreNetwork(string *param_1,string *param_2)

{
  (*(code *)&LAB_0002f4c4)(*(undefined4 *)(param_1 + 0x7c));
  return;
}
