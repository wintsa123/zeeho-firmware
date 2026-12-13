// 功能：功能未能确认；可见对 operator_new 的调用。
// 名称：FUN_002a6434
// 地址：0x2a6434
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_002a6434(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)FUN_002a990a(param_2);
  uVar3 = *puVar1;
  pvVar2 = operator_new(0xc);
  FUN_002a6414(pvVar2,uVar3);
  puVar1 = (undefined4 *)FUN_002a63fc(param_1);
  *puVar1 = pvVar2;
  return;
}
