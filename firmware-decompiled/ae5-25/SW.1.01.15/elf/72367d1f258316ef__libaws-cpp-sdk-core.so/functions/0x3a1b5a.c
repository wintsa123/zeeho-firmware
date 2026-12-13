// 功能：功能未能确认；可见对 operator_new 的调用。
// 名称：FUN_003a1b5a
// 地址：0x3a1b5a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003a1b5a(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)FUN_003a2b2e(param_2);
  uVar3 = *puVar1;
  pvVar2 = operator_new(0x14);
  FUN_003a1b2e(pvVar2,uVar3);
  puVar1 = (undefined4 *)FUN_003a1b16(param_1);
  *puVar1 = pvVar2;
  return;
}
