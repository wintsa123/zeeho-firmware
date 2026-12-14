// 功能：实现 CH_StandardClose：清理、释放相关资源或注销对象；调用 dm_acl_is_ble、__stack_chk_fail、CH_Close，根据条件分支处理，读写参数对象字段。
// 名称：CH_StandardClose
// 地址：0x26d308
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CH_StandardClose(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = dm_acl_is_ble(param_1 + -0x58);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CH_Close(param_1,0x13,iVar2 == 0);
  return;
}
