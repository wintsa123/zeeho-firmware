// 功能：功能未能确认；无线连接接口 staDisconnect 通过 LAB_0002fb40 间接转交，实际处理方法待核。
// 名称：staDisconnect
// 地址：0x5668a
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* WifiControl::staDisconnect(std::__cxx11::string const&) */

void WifiControl::staDisconnect(string *param_1)

{
  (*(code *)&LAB_0002fb40)(*(undefined4 *)(param_1 + 0x7c));
  return;
}
