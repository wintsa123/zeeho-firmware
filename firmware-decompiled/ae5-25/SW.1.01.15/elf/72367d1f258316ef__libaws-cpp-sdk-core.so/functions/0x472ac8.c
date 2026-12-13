// 功能：功能未能确认；可见对 aws_logger_get、aws_pkcs11_ckr_str 的调用。
// 名称：FUN_00472ac8
// 地址：0x472ac8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00472ac8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;

  uVar1 = FUN_00471d34(param_4);
  piVar2 = (int *)aws_logger_get();
  if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x40e), 1 < uVar3)) {
    pcVar6 = *(code **)*piVar2;
    uVar4 = aws_pkcs11_ckr_str(param_4);
    uVar5 = aws_error_name(uVar1);
    (*pcVar6)(piVar2,2,0x40e,
              "id=%p session=%lu: %s() failed. PKCS#11 error: %s (0x%08lX). AWS error: %s",param_1,
              param_3,param_2,uVar4,param_4,uVar5);
  }
  uVar1 = FUN_004710b0(uVar1);
  return uVar1;
}
