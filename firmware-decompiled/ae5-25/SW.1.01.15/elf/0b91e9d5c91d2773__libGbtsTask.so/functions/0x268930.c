// 功能：功能未能确认；可见对 service_match、tbdaddr_eq 的调用。
// 名称：connection_setup_match
// 地址：0x268930
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void connection_setup_match(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = service_match();
  if ((iVar3 == 0) || (iVar3 = tbdaddr_eq(param_1 + 4,param_2 + 4), iVar3 == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = *(char *)(param_1 + 0x10) == *(char *)(param_2 + 0x10);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar2);
  }
  return;
}
