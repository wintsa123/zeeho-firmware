// 功能：功能未能确认；可见对 tbdaddr_eq 的调用。
// 名称：tpbdaddr_eq
// 地址：0x259808
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void tpbdaddr_eq(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  if (*(int *)(param_1 + 0xc) == *(int *)(param_2 + 0xc)) {
    iVar2 = tbdaddr_eq(param_1);
    bVar3 = iVar2 != 0;
  }
  else {
    bVar3 = false;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar3);
  }
  return;
}
