// 功能：功能未能确认；可见对 std::__cxx11::string::c_str、std::__cxx11::string::empty 的调用。
// 名称：GetECSCredentials[abi:cxx11]
// 地址：0x331dec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::ECSCredentialsClient::GetECSCredentials[abi:cxx11]() const */

undefined4 Aws::Internal::ECSCredentialsClient::GetECSCredentials_abi_cxx11_(void)

{
  undefined4 in_r0;
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *in_r1;
  undefined4 uVar4;
  code *pcVar5;

  pcVar5 = *(code **)(*in_r1 + 8);
  uVar1 = std::__cxx11::string::c_str();
  uVar2 = std::__cxx11::string::c_str();
  iVar3 = std::__cxx11::string::empty();
  if (iVar3 == 0) {
    uVar4 = std::__cxx11::string::c_str();
  }
  else {
    uVar4 = 0;
  }
  (*pcVar5)(in_r0,in_r1,uVar1,uVar2,uVar4);
  return in_r0;
}
