// 功能：功能未能确认；可见对 operator_new 的调用。
// 名称：FUN_001a40ae
// 地址：0x1a40ae
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001a40ae(undefined4 param_1,void *param_2,type *param_3,type *param_4,type *param_5)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  puVar1 = (undefined4 *)std::forward<AlibabaCloud::OSS::CipherAlgorithm>(param_3);
  uVar3 = *puVar1;
  puVar1 = (undefined4 *)std::forward<AlibabaCloud::OSS::CipherMode>(param_4);
  uVar4 = *puVar1;
  puVar1 = (undefined4 *)std::forward<AlibabaCloud::OSS::CipherPadding>(param_5);
  uVar5 = *puVar1;
  pvVar2 = operator_new(0x70,param_2);
  FUN_001a49ea(pvVar2,uVar3,uVar4,uVar5);
  return;
}
