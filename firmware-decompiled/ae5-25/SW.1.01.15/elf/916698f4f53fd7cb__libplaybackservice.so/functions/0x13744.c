// 功能：构造 MetaDataService 对象。
// 名称：MetaDataService
// 地址：0x13744
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* MetaDataService::MetaDataService(int) */

MetaDataService * __thiscall MetaDataService::MetaDataService(MetaDataService *this,int param_1)

{
  TransCaller *this_00;

  *(undefined ***)this = &PTR__MetaDataService_00026c40;
  this_00 = operator_new(0x24);
  TransCaller::TransCaller(this_00,(CalleeService *)this,param_1,0);
  *(TransCaller **)(this + 4) = this_00;
  TransCaller::run();
  return this;
}
