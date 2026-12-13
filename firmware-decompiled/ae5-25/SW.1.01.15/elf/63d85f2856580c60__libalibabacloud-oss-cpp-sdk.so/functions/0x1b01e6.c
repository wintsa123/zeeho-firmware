// 功能：功能未能确认；可见对 operator_new 的调用。
// 名称：FUN_001b01e6
// 地址：0x1b01e6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001b01e6(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)FUN_001b0758(param_2);
  uVar3 = *puVar1;
  pvVar2 = operator_new(8);
  FUN_001b01c6(pvVar2,uVar3);
  puVar1 = (undefined4 *)FUN_001b01ae(param_1);
  *puVar1 = pvVar2;
  return;
}
