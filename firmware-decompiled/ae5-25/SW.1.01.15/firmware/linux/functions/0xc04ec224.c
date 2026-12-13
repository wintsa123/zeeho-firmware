// 功能：功能未能确认；可见对 ___ratelimit、printk 的调用。
// 名称：ovl_check_fd
// 地址：0xc04ec224
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ovl_check_fd(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int aiStack_18 [2];

  if ((*(int *)(param_2 + 0x10) == *(int *)(param_1 + 0x28)) &&
     (iVar1 = ___ratelimit(&DAT_c081a310,"ovl_check_fd"), iVar1 != 0)) {
    iVar1 = *(int *)(((uint)aiStack_18 & 0xffffe000) + 0xc);
    aiStack_18[0] = iVar1 + 0x30c;
    printk(&DAT_c075a494,param_2,param_3,*(undefined4 *)(iVar1 + 0x1e8));
  }
  return 0;
}
