// 功能：通过过程链接表转发对 videoin::BpVideoIn::flush_and_invalidate 的调用。
// 名称：flush_and_invalidate
// 地址：0x194d8
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

void __thiscall videoin::BpVideoIn::flush_and_invalidate(BpVideoIn *this,void *param_1,uint param_2)

{
  flush_and_invalidate(this,param_1,param_2);
  return;
}
