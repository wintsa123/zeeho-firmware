// 功能：实现 DM_HCI_HOST_NUM_COMPLETED_PACKETS_REQ_TSerFree：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：DM_HCI_HOST_NUM_COMPLETED_PACKETS_REQ_TSerFree
// 地址：0x219ac0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void DM_HCI_HOST_NUM_COMPLETED_PACKETS_REQ_TSerFree(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined4 *)(param_1 + 0x18);
  do {
    puVar2 = puVar2 + -1;
    CsrPmemFree(*puVar2);
  } while (puVar2 != (undefined4 *)(param_1 + 8));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_1);
  return;
}
