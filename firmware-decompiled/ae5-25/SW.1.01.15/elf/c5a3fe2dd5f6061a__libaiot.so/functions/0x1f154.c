// 功能：功能未能确认；可见函数指针操作。
// 名称：mbedtls_pk_check_pair
// 地址：0x1f154
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_pk_check_pair(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;

  if ((((param_1 == (int *)0x0) || (piVar2 = (int *)*param_1, piVar2 == (int *)0x0)) ||
      (param_2 == (int *)0x0)) ||
     ((piVar3 = (int *)*param_2, piVar3 == (int *)0x0 || ((code *)piVar3[8] == (code *)0x0)))) {
    uVar1 = 0xffffc180;
  }
  else {
    if (*piVar3 == 5) {
      bVar4 = *piVar2 == 1;
    }
    else {
      bVar4 = piVar2 == piVar3;
    }
    if (bVar4) {
                    /* WARNING: Could not recover jumptable at 0x0001f17a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*(code *)piVar3[8])(param_1[1],param_2[1]);
      return uVar1;
    }
    uVar1 = 0xffffc100;
  }
  return uVar1;
}
