// 功能：实现 SignRequest：转换、编码或序列化数据；调用 Aws::Client::AWSAuthV4Signer::SignRequest、std::__cxx11::string::c_str，返回处理结果。
// 名称：SignRequest
// 地址：0x2aff72
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthV4Signer::SignRequest(Aws::Http::HttpRequest&, bool) const */

undefined4 __thiscall
Aws::Client::AWSAuthV4Signer::SignRequest(AWSAuthV4Signer *this,HttpRequest *param_1,bool param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;

  pcVar3 = *(code **)(*(int *)this + 0x14);
  uVar1 = std::__cxx11::string::c_str();
  uVar2 = std::__cxx11::string::c_str();
  uVar1 = (*pcVar3)(this,param_1,uVar1,uVar2,param_2);
  return uVar1;
}
