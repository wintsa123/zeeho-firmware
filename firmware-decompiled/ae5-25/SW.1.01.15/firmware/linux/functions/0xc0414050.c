// 功能：按当前模式读取 2 字节指令：用户态用 __get_user_2，内核态用 probe_kernel_read
// 名称：alignment_get_thumb
// 地址：0xc0414050
// 组件：Linux
// 反编译器：Ghidra 12.2

void alignment_get_thumb(int param_1,undefined4 param_2,undefined2 *param_3)

{
  undefined2 extraout_r2;
  undefined1 auStack_10 [6];
  undefined2 uStack_a;

  uStack_a = 0;
  if ((*(uint *)(param_1 + 0x40) & 0xf) == 0) {
    __get_user_2(param_2,*(int *)(((uint)auStack_10 & 0xffffe000) + 8) + -1);
    *param_3 = extraout_r2;
    return;
  }
  probe_kernel_read(&uStack_a,param_2,2);
  *param_3 = uStack_a;
  return;
}
