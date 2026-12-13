// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::HttpRequest,AlibabaCloud::OSS::Http::Method&>
// 地址：0x19bd92
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<AlibabaCloud::OSS::HttpRequest>::construct<AlibabaCloud::OSS::HttpRequest,
   AlibabaCloud::OSS::Http::Method&>(AlibabaCloud::OSS::HttpRequest*,
   AlibabaCloud::OSS::Http::Method&) */

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::HttpRequest>::
construct<AlibabaCloud::OSS::HttpRequest,AlibabaCloud::OSS::Http::Method&>
          (new_allocator<AlibabaCloud::OSS::HttpRequest> *this,HttpRequest *param_1,Method *param_2)

{
  undefined4 *puVar1;
  HttpRequest *pHVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)std::forward<AlibabaCloud::OSS::Http::Method&>((type *)param_2);
  uVar3 = *puVar1;
  pHVar2 = operator_new(0x110,param_1);
  AlibabaCloud::OSS::HttpRequest::HttpRequest(pHVar2,uVar3);
  return;
}
