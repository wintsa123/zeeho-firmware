// 功能：实现 CsrMblkDestroy：清理、释放相关资源或注销对象；调用 CsrMblkDestruct、__stack_chk_fail，根据条件分支处理，包含循环遍历。
// 名称：CsrMblkDestroy
// 地址：0x2b4e50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMblkDestroy(int *param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  while (param_1 != (int *)0x0) {
    param_1 = (int *)*param_1;
    CsrMblkDestruct();
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
