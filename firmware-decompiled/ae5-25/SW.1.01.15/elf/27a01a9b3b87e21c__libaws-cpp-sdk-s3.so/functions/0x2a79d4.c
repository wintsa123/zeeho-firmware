// 功能：功能未能确认；可见对 operator_new 的调用。
// 名称：FUN_002a79d4
// 地址：0x2a79d4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void FUN_002a79d4(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)FUN_002a9a52(param_2);
  uVar3 = *puVar1;
  pvVar2 = operator_new(0xc);
  FUN_002a79b4(pvVar2,uVar3);
  puVar1 = (undefined4 *)FUN_002a799c(param_1);
  *puVar1 = pvVar2;
  return;
}
