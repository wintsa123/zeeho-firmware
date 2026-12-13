// 功能：功能未能确认；可见对 operator_new 的调用。
// 名称：FUN_001741e8
// 地址：0x1741e8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001741e8(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)FUN_001749de(param_2);
  uVar3 = *puVar1;
  pvVar2 = operator_new(0x128);
  FUN_00171b4a(pvVar2,uVar3);
  puVar1 = (undefined4 *)FUN_001741d0(param_1);
  *puVar1 = pvVar2;
  return;
}
