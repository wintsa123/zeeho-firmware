// 功能：功能未能确认；可见对 operator_new 的调用。
// 名称：FUN_001aa044
// 地址：0x1aa044
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001aa044(undefined4 param_1,void *param_2,type *param_3,type *param_4,type *param_5,
                 type *param_6,type *param_7)

{
  iostream *piVar1;
  shared_ptr *psVar2;
  vector *pvVar3;
  vector *pvVar4;
  int *piVar5;
  void *pvVar6;
  int iVar7;

  piVar1 = std::forward<std::iostream&>(param_3);
  psVar2 = std::forward<std::shared_ptr<AlibabaCloud::OSS::SymmetricCipher>&>(param_4);
  pvVar3 = std::forward<std::vector<unsigned_char,std::allocator<unsigned_char>>const&>(param_5);
  pvVar4 = std::forward<std::vector<unsigned_char,std::allocator<unsigned_char>>&>(param_6);
  piVar5 = std::forward<int>(param_7);
  iVar7 = *piVar5;
  pvVar6 = operator_new(0xb0,param_2);
  FUN_001aa4a4(pvVar6,piVar1,psVar2,pvVar3,pvVar4,iVar7);
  return;
}
