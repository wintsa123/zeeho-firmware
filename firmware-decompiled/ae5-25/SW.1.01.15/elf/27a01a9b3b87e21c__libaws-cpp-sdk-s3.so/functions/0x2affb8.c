// 功能：实现 SignRequest：转换、编码或序列化数据；调用 Aws::Client::AWSAuthV4Signer::SignRequest、std::__cxx11::string::c_str，返回处理结果。
// 名称：SignRequest
// 地址：0x2affb8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSAuthV4Signer::SignRequest(Aws::Http::HttpRequest&, char const*, bool) const */

undefined4 __thiscall
Aws::Client::AWSAuthV4Signer::SignRequest
          (AWSAuthV4Signer *this,HttpRequest *param_1,char *param_2,bool param_3)

{
  undefined4 uVar1;
  code *pcVar2;

  pcVar2 = *(code **)(*(int *)this + 0x14);
  uVar1 = std::__cxx11::string::c_str();
  uVar1 = (*pcVar2)(this,param_1,param_2,uVar1,param_3);
  return uVar1;
}
