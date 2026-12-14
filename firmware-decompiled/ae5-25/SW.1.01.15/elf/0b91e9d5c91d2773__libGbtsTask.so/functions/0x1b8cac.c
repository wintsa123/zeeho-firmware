// 功能：实现 CsrBtCmLeDeinit：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtCmLeDeinit
// 地址：0x1b8cac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmLeDeinit(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = __stack_chk_guard;
  piVar2 = *(int **)(param_1 + 0x7dc);
  while (piVar2 != (int *)0x0) {
    piVar2 = (int *)*piVar2;
    CsrPmemFree();
    *(int **)(param_1 + 0x7dc) = piVar2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
