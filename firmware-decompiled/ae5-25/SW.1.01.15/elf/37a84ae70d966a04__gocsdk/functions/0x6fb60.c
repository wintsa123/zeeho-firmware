// 功能：功能未能确认；可见对 malloc 的调用。
// 名称：FUN_0006fb60
// 地址：0x6fb60
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006fb60(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;

  iVar1 = __stack_chk_guard;
  if (((param_1 == 0) || (iVar2 = FUN_0006fb00(param_2), iVar2 == 0)) ||
     (pvVar3 = malloc(param_2 + 3 + param_1), pvVar3 == (void *)0x0)) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_0006faec((int)pvVar3 + 4,param_2);
    *(void **)(iVar2 + -4) = pvVar3;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
