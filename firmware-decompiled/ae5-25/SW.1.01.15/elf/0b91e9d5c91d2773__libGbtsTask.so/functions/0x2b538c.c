// 功能：功能未能确认；可见循环处理逻辑。
// 名称：CsrMblkJoinChain
// 地址：0x2b538c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMblkJoinChain(int *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;

  iVar1 = __stack_chk_guard;
  if (param_2 != (int *)0x0) {
    if (param_1 == (int *)0x0) {
      param_1 = param_2;
    }
    else {
      piVar2 = param_1;
      while ((int *)*piVar2 != (int *)0x0) {
        piVar2 = (int *)*piVar2;
      }
      *piVar2 = (int)param_2;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
