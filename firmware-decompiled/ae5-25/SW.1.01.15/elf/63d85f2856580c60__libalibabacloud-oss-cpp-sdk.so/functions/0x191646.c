// 功能：HttpRequest：设置 ResponseStreamFactory。
// 名称：setResponseStreamFactory
// 地址：0x191646
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpRequest::setResponseStreamFactory(std::function<std::shared_ptr<std::iostream
   > ()> const&) */

void __thiscall
AlibabaCloud::OSS::HttpRequest::setResponseStreamFactory(HttpRequest *this,function *param_1)

{
  std::function<std::shared_ptr<std::iostream>()>::operator=
            ((function<std::shared_ptr<std::iostream>()> *)(this + 0xd4),param_1);
  return;
}
