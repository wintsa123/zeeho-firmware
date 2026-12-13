// 功能：通过过程链接表转发对 videoin::BpVideoIn::free_va 的调用。
// 名称：free_va
// 地址：0x19450
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

void __thiscall videoin::BpVideoIn::free_va(BpVideoIn *this,uint param_1,uchar *param_2,int param_3)

{
  free_va(this,param_1,param_2,param_3);
  return;
}
