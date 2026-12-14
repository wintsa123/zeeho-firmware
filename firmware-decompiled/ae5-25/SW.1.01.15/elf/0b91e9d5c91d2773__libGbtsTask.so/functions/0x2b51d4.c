// 功能：实现 CsrMblkIncRefcount：处理相关业务逻辑；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrMblkIncRefcount
// 地址：0x2b51d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMblkIncRefcount(int *param_1,char param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  do {
    *(char *)(param_1 + 3) = (char)param_1[3] + param_2;
    param_1 = (int *)*param_1;
  } while (param_1 != (int *)0x0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
