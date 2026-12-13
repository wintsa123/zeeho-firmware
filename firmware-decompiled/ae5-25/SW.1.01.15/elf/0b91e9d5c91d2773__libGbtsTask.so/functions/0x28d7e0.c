// 功能：功能未能确认；可见释放内存的操作。
// 名称：CsrBtUtilSdrCreateAndInsertAttribute
// 地址：0x28d7e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdrCreateAndInsertAttribute
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined2 param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = FUN_0028c898(param_3,param_4,param_5);
  FUN_0028d520(param_1,param_2,uVar2);
  CsrPmemFree(uVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
