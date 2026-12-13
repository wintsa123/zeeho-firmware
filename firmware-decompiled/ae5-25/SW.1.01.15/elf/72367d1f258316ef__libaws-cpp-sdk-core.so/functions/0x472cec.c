// 功能：功能未能确认；可见对 aws_mutex_unlock、aws_logger_get 的调用。
// 名称：FUN_00472cec
// 地址：0x472cec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00472cec(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  code *pcVar5;

  if (param_1 == 0) {
    uVar4 = 5;
  }
  else {
    iVar1 = aws_mutex_unlock(param_1);
    if (iVar1 == 0) {
      uVar4 = 0;
    }
    else {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x40e), 1 < uVar3)) {
        pcVar5 = *(code **)*piVar2;
        uVar4 = aws_last_error();
        uVar4 = aws_error_name(uVar4);
        (*pcVar5)(piVar2,2,0x40e,"PKCS#11 LockMutex() failed, error %s",uVar4);
      }
      uVar4 = 5;
    }
  }
  return uVar4;
}
