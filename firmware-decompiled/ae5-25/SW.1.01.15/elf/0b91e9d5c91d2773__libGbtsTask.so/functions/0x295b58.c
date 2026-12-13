// 功能：将 param_1 写入 DAT_00485c10。
// 名称：CsrHciInstanceRegister
// 地址：0x295b58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciInstanceRegister(undefined4 param_1)

{
  DAT_00485c10 = param_1;
  return;
}
