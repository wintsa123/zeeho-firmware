// 功能：实现 CsrBtGattDbAddReqSerFree：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtGattDbAddReqSerFree
// 地址：0x21a7f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattDbAddReqSerFree(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = __stack_chk_guard;
  iVar1 = *(int *)(param_1 + 8);
  while (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 0x20);
    CsrPmemFree(*(undefined4 *)(iVar1 + 0x1c));
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    CsrPmemFree(iVar1);
    iVar1 = iVar3;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
