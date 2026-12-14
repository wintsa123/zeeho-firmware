// 功能：实现 CsrSchedDeinit：清理、释放相关资源或注销对象；调用 CsrPmemFree、CsrMutexDestroy、CsrEventDestroy、__stack_chk_fail，操作全局量 DAT_00485c24，根据条件分支处理，包含循环遍历。
// 名称：CsrSchedDeinit
// 地址：0x29aca8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrSchedDeinit(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0 || param_1 != DAT_00485c24) {
    return;
  }
  iVar3 = param_1 + 0x14;
  do {
    if (*(char *)(iVar3 + 0x224) != '\0') {
      piVar2 = *(int **)(iVar3 + -8);
      while (piVar2 != (int *)0x0) {
        piVar2 = (int *)*piVar2;
        CsrPmemFree();
      }
      CsrPmemFree(*(undefined4 *)(iVar3 + -4));
      CsrMutexDestroy(iVar3);
      CsrEventDestroy(iVar3 + 0x24);
    }
    iVar3 = iVar3 + 0x240;
  } while (iVar3 != param_1 + 0x21d4);
  CsrMutexDestroy(param_1 + 0x2304);
  CsrEventDestroy(param_1 + 0x2320);
  DAT_00485c24 = 0;
  if (iVar1 != __stack_chk_guard) {
    DAT_00485c24 = 0;
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
