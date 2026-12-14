// 功能：实现 sdp_l2cap_deinit：清理、释放相关资源或注销对象；调用 CsrSchedMessageGet、L2CA_FreePrimitive、CsrPmemFree、__stack_chk_fail，根据条件分支处理，包含循环遍历。
// 名称：sdp_l2cap_deinit
// 地址：0x2574ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sdp_l2cap_deinit(void)

{
  int iVar1;
  short local_22;
  undefined4 local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  while (iVar1 = CsrSchedMessageGet(&local_22,&local_20), iVar1 != 0) {
    if (local_22 == 5) {
      L2CA_FreePrimitive(local_20);
      local_20 = 0;
    }
    CsrPmemFree(local_20);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
