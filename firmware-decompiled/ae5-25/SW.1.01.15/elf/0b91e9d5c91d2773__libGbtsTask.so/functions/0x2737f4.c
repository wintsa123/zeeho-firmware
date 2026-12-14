// 功能：实现 CID_FsmDisconnectRspNcp：清理、释放相关资源或注销对象；调用 dm_sm_acl_timeout_security、CID_Destroy、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CID_FsmDisconnectRspNcp
// 地址：0x2737f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmDisconnectRspNcp(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = dm_sm_acl_timeout_security(*(int *)(param_1 + 4) + -0x58);
  CID_Destroy(param_1,0x13,uVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
