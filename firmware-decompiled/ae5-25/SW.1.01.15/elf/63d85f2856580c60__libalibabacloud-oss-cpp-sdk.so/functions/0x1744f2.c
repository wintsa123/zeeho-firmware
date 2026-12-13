// 功能：功能未能确认；可见对 operator_new 的调用。
// 名称：FUN_001744f2
// 地址：0x1744f2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001744f2(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;

  puVar1 = (undefined4 *)FUN_00174aee(param_2);
  uVar3 = *puVar1;
  pvVar2 = operator_new(8);
  FUN_001744d2(pvVar2,uVar3);
  puVar1 = (undefined4 *)FUN_001744ba(param_1);
  *puVar1 = pvVar2;
  return;
}
