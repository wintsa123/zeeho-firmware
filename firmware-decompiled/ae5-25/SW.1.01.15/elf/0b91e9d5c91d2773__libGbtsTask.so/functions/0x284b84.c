// 功能：实现 L2CA_FreeConfigPtrs：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：L2CA_FreeConfigPtrs
// 地址：0x284b84
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_FreeConfigPtrs(int param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if (param_1 != 0) {
    CsrPmemFree(*(undefined4 *)(param_1 + 8));
    CsrPmemFree(*(undefined4 *)(param_1 + 0x10));
    CsrPmemFree(*(undefined4 *)(param_1 + 0x14));
    CsrPmemFree(*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
