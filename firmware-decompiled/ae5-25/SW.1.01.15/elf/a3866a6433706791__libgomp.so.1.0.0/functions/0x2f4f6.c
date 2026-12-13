// 功能：功能未能确认；可见对 acc_is_present 的调用。
// 名称：acc_is_present_64_h_
// 地址：0x2f4f6
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

bool acc_is_present_64_h_(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;

  iVar1 = acc_is_present(param_1,*param_2);
  return iVar1 == 1;
}
