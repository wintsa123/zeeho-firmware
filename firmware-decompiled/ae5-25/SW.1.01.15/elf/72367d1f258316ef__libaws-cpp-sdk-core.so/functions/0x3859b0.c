// 功能：GetAuthSchemePriority 按鉴权方案名返回优先级数值：空名/NullSigner/未知名返回 0，SignatureV4 返回 1，AsymmetricSignatureV4 与 Bearer 返回 2，S3ExpressSigner 返回 3，供端点认证方案排序选择。
// 名称：GetAuthSchemePriority
// 地址：0x3859b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* GetAuthSchemePriority(std::__cxx11::string const&) */

undefined4 GetAuthSchemePriority(string *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;

  bVar1 = std::operator==(param_1,"NullSigner");
  if ((bVar1) || (iVar2 = std::__cxx11::string::empty(), iVar2 != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    uVar3 = 0;
  }
  else {
    bVar1 = std::operator==(param_1,"SignatureV4");
    if (bVar1) {
      uVar3 = 1;
    }
    else {
      bVar1 = std::operator==(param_1,"AsymmetricSignatureV4");
      if (bVar1) {
        uVar3 = 2;
      }
      else {
        bVar1 = std::operator==(param_1,"Bearer");
        if (bVar1) {
          uVar3 = 2;
        }
        else {
          bVar1 = std::operator==(param_1,"S3ExpressSigner");
          if (bVar1) {
            uVar3 = 3;
          }
          else {
            uVar3 = 0;
          }
        }
      }
    }
  }
  return uVar3;
}
