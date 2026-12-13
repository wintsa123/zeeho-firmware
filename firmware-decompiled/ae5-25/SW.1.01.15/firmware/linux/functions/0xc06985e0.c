// 功能：功能未能确认；可见对 __local_bh_enable_ip 的调用。
// 名称：ac6_seq_stop
// 地址：0xc06985e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ac6_seq_stop(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x48);
  if (*(int *)(iVar1 + 4) != 0) {
    __local_bh_enable_ip(0xc06985e8,0x200);
    *(undefined4 *)(iVar1 + 4) = 0;
  }
  return;
}
