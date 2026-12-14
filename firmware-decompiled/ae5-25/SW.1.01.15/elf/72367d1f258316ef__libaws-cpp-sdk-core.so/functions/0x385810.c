// 功能：CrtToSdkSignerName 把 CRT 端点鉴权方案名 sigv4、sigv4a、sigv4-s3express、bearer、none 映射为 SDK 的 SignatureV4、AsymmetricSignatureV4、S3ExpressSigner、Bearer、NullSigner；未知名称记录日志并回退为 NullSigner。
// 名称：CrtToSdkSignerName
// 地址：0x385810
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* CrtToSdkSignerName(std::__cxx11::string const&) */

string * CrtToSdkSignerName(string *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  string *in_r1;
  code *pcVar4;
  allocator aaStack_4c [4];
  string asStack_48 [24];
  string asStack_30 [24];
  allocator aaStack_18 [4];
  int *local_14;

  std::allocator<char>::allocator();
  std::__cxx11::string::string(param_1,"NullSigner",aaStack_4c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_4c);
  bVar1 = std::operator==(in_r1,"sigv4");
  if (bVar1) {
    std::__cxx11::string::operator=(param_1,"SignatureV4");
  }
  else {
    bVar1 = std::operator==(in_r1,"sigv4a");
    if (bVar1) {
      std::__cxx11::string::operator=(param_1,"AsymmetricSignatureV4");
    }
    else {
      bVar1 = std::operator==(in_r1,"none");
      if (bVar1) {
        std::__cxx11::string::operator=(param_1,"NullSigner");
      }
      else {
        bVar1 = std::operator==(in_r1,"bearer");
        if (bVar1) {
          std::__cxx11::string::operator=(param_1,"Bearer");
        }
        else {
          bVar1 = std::operator==(in_r1,"sigv4-s3express");
          if (bVar1) {
            std::__cxx11::string::operator=(param_1,"S3ExpressSigner");
          }
          else {
            local_14 = (int *)Aws::Utils::Logging::GetLogSystem();
            if ((local_14 == (int *)0x0) ||
               (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 3)) {
              bVar1 = false;
            }
            else {
              bVar1 = true;
            }
            if (bVar1) {
              pcVar4 = *(code **)(*local_14 + 0xc);
              std::allocator<char>::allocator();
              std::__cxx11::string::string
                        (asStack_30,"Unknown Endpoint authSchemes signer: ",aaStack_18);
              std::operator+(asStack_48,asStack_30);
              uVar3 = std::__cxx11::string::c_str();
              (*pcVar4)(local_14,3,"EndpointAuthScheme::BuildEndpointAuthSchemeFromJson",uVar3);
              std::__cxx11::string::~string(asStack_48);
              std::__cxx11::string::~string(asStack_30);
              std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
            }
          }
        }
      }
    }
  }
  return param_1;
}
