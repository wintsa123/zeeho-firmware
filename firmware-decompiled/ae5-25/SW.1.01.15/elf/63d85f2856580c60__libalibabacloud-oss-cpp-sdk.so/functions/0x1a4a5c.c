// 功能：功能未能确认；可见对 AsymmetricCipher 的调用。
// 名称：FUN_001a4a5c
// 地址：0x1a4a5c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

AsymmetricCipher * FUN_001a4a5c(AsymmetricCipher *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_001a4a5c_1_00271d54;
  AlibabaCloud::OSS::AsymmetricCipher::~AsymmetricCipher(param_1);
  return param_1;
}
