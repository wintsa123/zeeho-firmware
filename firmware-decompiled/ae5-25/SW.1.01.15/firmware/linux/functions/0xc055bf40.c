// 功能：vcs 的 poll 实现：取用或创建 poll 数据并向 poll_table 注册等待队列，VC 切换就绪时返回 POLLIN|POLLRDNORM，否则返回 POLLOUT。
// 名称：vcs_poll
// 地址：0xc055bf40
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vcs_poll(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x78);
  if ((iVar1 != 0) || (iVar1 = vcs_poll_data_get_part_0(), iVar1 != 0)) {
    if (param_2 != (undefined4 *)0x0) {
      if ((code *)*param_2 != (code *)0x0 && iVar1 + 0x14 != 0) {
        (*(code *)*param_2)(param_1,iVar1 + 0x14,param_2,1,param_4);
      }
    }
    if (*(char *)(iVar1 + 0x10) != '\0') {
      return 0x145;
    }
  }
  return 0x14f;
}
