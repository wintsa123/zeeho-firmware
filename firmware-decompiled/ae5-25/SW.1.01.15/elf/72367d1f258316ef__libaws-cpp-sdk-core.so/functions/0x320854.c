// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Http::Standard::StandardHttpRequest,Aws::Http::URI_const&,Aws::Http::HttpMethod&>
// 地址：0x320854
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Http::Standard::StandardHttpRequest>::construct<Aws::Http::Standard::StandardHttpRequest,
   Aws::Http::URI const&, Aws::Http::HttpMethod&>(Aws::Http::Standard::StandardHttpRequest*,
   Aws::Http::URI const&, Aws::Http::HttpMethod&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::Http::Standard::StandardHttpRequest>::
construct<Aws::Http::Standard::StandardHttpRequest,Aws::Http::URI_const&,Aws::Http::HttpMethod&>
          (new_allocator<Aws::Http::Standard::StandardHttpRequest> *this,
          StandardHttpRequest *param_1,URI *param_2,HttpMethod *param_3)

{
  URI *pUVar1;
  undefined4 *puVar2;
  StandardHttpRequest *pSVar3;
  undefined4 uVar4;

  pUVar1 = std::forward<Aws::Http::URI_const&>((type *)param_2);
  puVar2 = (undefined4 *)std::forward<Aws::Http::HttpMethod&>((type *)param_3);
  uVar4 = *puVar2;
  pSVar3 = operator_new(0x148,param_1);
  Aws::Http::Standard::StandardHttpRequest::StandardHttpRequest(pSVar3,pUVar1,uVar4);
  return;
}
