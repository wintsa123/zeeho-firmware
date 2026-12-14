// 功能：实现 CsrBtAvClearStreamQ：清理、释放相关资源或注销对象；调用 CsrMblkDestroy、CsrPmemFree、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtAvClearStreamQ
// 地址：0x169740
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvClearStreamQ(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 + -4);
  *(undefined1 *)(param_1 + 0x1b7) = 0;
  iVar1 = __stack_chk_guard;
  do {
    piVar3 = piVar3 + 1;
    if (*piVar3 != 0) {
      CsrMblkDestroy(*(undefined4 *)(*piVar3 + 0xc));
      CsrPmemFree(*piVar3);
      *piVar3 = 0;
    }
    iVar2 = __stack_chk_guard;
  } while (piVar3 != (int *)(param_1 + 0x18c));
  *(undefined1 *)(param_1 + 0x1af) = 0;
  *(undefined1 *)(param_1 + 0x1b0) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
