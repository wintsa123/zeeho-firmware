// 功能：实现 CsrBtCloseDir：清理、释放相关资源或注销对象；调用 CsrDirFindClose、CsrPmemFree、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtCloseDir
// 地址：0x13de90
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCloseDir(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = -1;
  if (param_1 != (int *)0x0) {
    iVar2 = -1;
    if (*param_1 != 0) {
      iVar2 = CsrDirFindClose();
      iVar2 = -(uint)(iVar2 != 0);
    }
    CsrPmemFree(param_1[0xf]);
    CsrPmemFree(param_1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
