// 功能：将调用转交给 acc_wait_async。
// 名称：acc_wait_async_h_
// 地址：0x2ee1a
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void acc_wait_async_h_(undefined4 *param_1,undefined4 *param_2)

{
  acc_wait_async(*param_1,*param_2);
  return;
}
