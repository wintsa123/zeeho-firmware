// 功能：通过过程链接表转发对 videoin::BpVideoIn::p2v 的调用。
// 名称：p2v
// 地址：0x197a8
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

void videoin::BpVideoIn::p2v(uint param_1,int param_2)

{
  p2v(param_1,param_2);
  return;
}
