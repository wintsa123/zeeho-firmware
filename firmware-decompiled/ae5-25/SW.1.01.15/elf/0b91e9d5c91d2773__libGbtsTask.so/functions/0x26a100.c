// 功能：实现 sm_deinit：清理、释放相关资源或注销对象；调用 sm_data_sigining_deinit、__stack_chk_fail、CsrPmemFree，根据条件分支处理，包含循环遍历。
// 名称：sm_deinit
// 地址：0x26a100
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_deinit(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar3 = __stack_chk_guard;
  sm_data_sigining_deinit();
  iVar4 = __stack_chk_guard;
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  while (uVar2 = smcb._44_4_, smcb._44_4_ != 0) {
    puVar1 = (undefined4 *)(smcb._44_4_ + 0x10);
    smcb._44_4_ = *(undefined4 *)smcb._44_4_;
    CsrPmemFree(*puVar1);
    CsrPmemFree(uVar2);
  }
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
