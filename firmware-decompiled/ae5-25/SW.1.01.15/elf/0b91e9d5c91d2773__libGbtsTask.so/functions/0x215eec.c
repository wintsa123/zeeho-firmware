// 功能：实现 namePartFree：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：namePartFree
// 地址：0x215eec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void namePartFree(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = __stack_chk_guard;
  piVar2 = (int *)(param_1 + -4);
  do {
    piVar2 = piVar2 + 1;
    if (*piVar2 == 0) break;
    CsrPmemFree();
  } while (piVar2 != (int *)(param_1 + 0x1c));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
