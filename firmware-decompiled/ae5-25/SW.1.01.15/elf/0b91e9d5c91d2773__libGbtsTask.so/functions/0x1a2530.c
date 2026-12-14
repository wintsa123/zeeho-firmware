// 功能：实现 CsrBtCmScoSeekToNextScoOnlyNegotiateParms：处理相关业务逻辑；调用 CsrBtCmScoGetNextNegotiateParms、CsrBtCmDmIsSco、__stack_chk_fail，操作全局量 LAB_001a255c，根据条件分支处理，包含循环遍历。
// 名称：CsrBtCmScoSeekToNextScoOnlyNegotiateParms
// 地址：0x1a2530
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmScoSeekToNextScoOnlyNegotiateParms(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_28 [10];
  int local_14;

  local_14 = __stack_chk_guard;
  do {
    iVar1 = CsrBtCmScoGetNextNegotiateParms(param_1,local_28);
    uVar2 = 0;
    if (iVar1 == 0) goto LAB_001a255c;
    iVar1 = CsrBtCmDmIsSco(local_28[0]);
  } while (iVar1 == 0);
  uVar2 = 1;
LAB_001a255c:
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
