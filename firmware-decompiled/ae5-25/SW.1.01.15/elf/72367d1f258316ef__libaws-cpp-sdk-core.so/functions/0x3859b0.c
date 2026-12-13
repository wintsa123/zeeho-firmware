// 功能：功能未能确认；可见对 std::__cxx11::string::empty 的调用。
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
