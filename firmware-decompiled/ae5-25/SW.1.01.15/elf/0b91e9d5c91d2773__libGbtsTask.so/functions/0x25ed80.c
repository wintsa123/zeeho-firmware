// 功能：实现 dm_acl_policy_reset：清理、释放相关资源或注销对象；调用 __stack_chk_fail、timer_cancel，根据条件分支处理，读写参数对象字段。
// 名称：dm_acl_policy_reset
// 地址：0x25ed80
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_policy_reset(int param_1)

{
  int iVar1;
  int iVar2;

  *(ushort *)(param_1 + 0x1a) = *(ushort *)(param_1 + 0x1a) & 0xfb7f;
  iVar1 = __stack_chk_guard;
  *(undefined2 *)(param_1 + 0xae) = 3;
  *(undefined1 *)(param_1 + 0x24) = 0;
  iVar2 = __stack_chk_guard;
  *(undefined2 *)(param_1 + 0xac) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  timer_cancel(param_1 + 0xb0);
  return;
}
