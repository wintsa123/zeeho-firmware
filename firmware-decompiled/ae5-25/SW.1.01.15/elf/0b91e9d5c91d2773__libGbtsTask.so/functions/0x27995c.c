// 功能：实现 att_wq_free：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：att_wq_free
// 地址：0x27995c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_wq_free(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0xc);
  while (iVar2 != 0) {
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar2 + 8);
    CsrPmemFree();
    iVar2 = *(int *)(param_1 + 0xc);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
