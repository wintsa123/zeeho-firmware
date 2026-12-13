// 功能：构造 AsymmetricCipher 对象。
// 名称：AsymmetricCipher
// 地址：0x1a2974
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::AsymmetricCipher::AsymmetricCipher(std::__cxx11::string const&,
   AlibabaCloud::OSS::CipherAlgorithm, AlibabaCloud::OSS::CipherMode,
   AlibabaCloud::OSS::CipherPadding) */

AsymmetricCipher * __thiscall
AlibabaCloud::OSS::AsymmetricCipher::AsymmetricCipher
          (AsymmetricCipher *this,string *param_1,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  string asStack_58 [24];
  string asStack_40 [24];
  string asStack_28 [28];

  *(undefined **)this = &DAT_002731c4;
  std::__cxx11::string::string((string *)(this + 4),param_1);
  std::__cxx11::string::string((string *)(this + 0x1c));
  *(undefined4 *)(this + 0x34) = param_3;
  *(undefined4 *)(this + 0x38) = param_4;
  *(undefined4 *)(this + 0x3c) = param_5;
  std::__cxx11::string::string((string *)(this + 0x40));
  std::__cxx11::string::string((string *)(this + 0x58));
  FUN_001a2578(asStack_58,param_3);
  std::__cxx11::string::operator=((string *)(this + 0x1c),asStack_58);
  std::__cxx11::string::~string(asStack_58);
  std::__cxx11::string::append((char *)(this + 0x1c));
  FUN_001a25bc(asStack_40,param_4);
  std::__cxx11::string::append((string *)(this + 0x1c));
  std::__cxx11::string::~string(asStack_40);
  std::__cxx11::string::append((char *)(this + 0x1c));
  FUN_001a2600(asStack_28,param_5);
  std::__cxx11::string::append((string *)(this + 0x1c));
  std::__cxx11::string::~string(asStack_28);
  return this;
}
