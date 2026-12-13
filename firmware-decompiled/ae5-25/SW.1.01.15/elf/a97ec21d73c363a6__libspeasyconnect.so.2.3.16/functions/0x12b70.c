// 功能：通过过程链接表转发对 speasyconnect::atomic::add 的调用。
// 名称：add
// 地址：0x12b70
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void speasyconnect::atomic::add(int *param_1,int param_2)

{
  add(param_1,param_2);
  return;
}
