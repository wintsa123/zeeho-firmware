// 功能：将调用转交给 acc_create。
// 名称：acc_create_64_h_
// 地址：0x2f014
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void acc_create_64_h_(undefined4 param_1,undefined4 *param_2)

{
  acc_create(param_1,*param_2);
  return;
}
