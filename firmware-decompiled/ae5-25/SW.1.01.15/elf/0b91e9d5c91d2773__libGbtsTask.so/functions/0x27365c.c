// 功能：实现 CID_FsmDisconnectCfmInternal：清理、释放相关资源或注销对象；调用 CID_StandardDestroy、__stack_chk_fail，根据条件分支处理。
// 名称：CID_FsmDisconnectCfmInternal
// 地址：0x27365c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmDisconnectCfmInternal(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CID_StandardDestroy();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
