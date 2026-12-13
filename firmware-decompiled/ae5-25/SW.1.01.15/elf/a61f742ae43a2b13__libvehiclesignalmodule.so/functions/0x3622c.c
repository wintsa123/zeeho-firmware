// 功能：function：执行赋值操作。
// 名称：operator=
// 地址：0x3622c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::AmazonWebServiceRequest
   const&)>::TEMPNAMEPLACEHOLDERVALUE(std::function<void (Aws::AmazonWebServiceRequest const&)>&&)
    */

function<void(Aws::AmazonWebServiceRequest_const&)> * __thiscall
std::function<void(Aws::AmazonWebServiceRequest_const&)>::operator=
          (function<void(Aws::AmazonWebServiceRequest_const&)> *this,function *param_1)

{
  function afStack_20 [8];
  undefined4 local_18;

  local_18 = 0;
  swap((function<void(Aws::AmazonWebServiceRequest_const&)> *)param_1,afStack_20);
  swap((function<void(Aws::AmazonWebServiceRequest_const&)> *)afStack_20,(function *)this);
  _Function_base::~_Function_base((_Function_base *)afStack_20);
  return this;
}
