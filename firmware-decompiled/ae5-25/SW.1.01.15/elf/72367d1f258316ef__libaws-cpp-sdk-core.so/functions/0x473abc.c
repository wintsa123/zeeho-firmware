// 功能：功能未能确认；可见对 aws_logger_get、aws_pkcs11_ckr_str 的调用。
// 名称：aws_pkcs11_lib_close_session
// 地址：0x473abc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_pkcs11_lib_close_session(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  code *pcVar5;

  iVar1 = (**(code **)(*(int *)(param_1 + 0x14) + 0x38))(param_2);
  if (iVar1 == 0) {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x40e), 4 < uVar3)) {
      (**(code **)*piVar2)(piVar2,5,0x40e,"id=%p session=%lu: Session closed",param_1,param_2);
    }
  }
  else {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x40e), 2 < uVar3)) {
      pcVar5 = *(code **)*piVar2;
      uVar4 = aws_pkcs11_ckr_str(iVar1);
      (*pcVar5)(piVar2,3,0x40e,
                "id=%p session=%lu: Ignoring C_CloseSession() failure. PKCS#11 error: %s (0x%08lX)",
                param_1,param_2,uVar4,iVar1);
    }
  }
  return;
}
