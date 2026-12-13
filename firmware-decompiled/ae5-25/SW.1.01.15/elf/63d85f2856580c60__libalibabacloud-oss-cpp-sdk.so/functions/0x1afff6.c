// 功能：功能未能确认；可见对 operator_new 的调用。
// 名称：FUN_001afff6
// 地址：0x1afff6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001afff6(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)FUN_001b06b8(param_2);
  uVar3 = *puVar1;
  pvVar2 = operator_new(0x1e0);
  FUN_001ae094(pvVar2,uVar3);
  puVar1 = (undefined4 *)FUN_001affde(param_1);
  *puVar1 = pvVar2;
  return;
}
