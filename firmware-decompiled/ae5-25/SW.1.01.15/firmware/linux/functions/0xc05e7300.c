// 功能：同步 MT 帧：丢弃未使用槽位并按配置执行单点指针模拟，完成一帧触控上报。
// 名称：input_mt_sync_frame
// 地址：0xc05e7300
// 组件：Linux
// 反编译器：Ghidra 12.2

void input_mt_sync_frame(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xe8);
  if (iVar2 != 0) {
    uVar1 = *(uint *)(iVar2 + 0xc);
    if ((int)(uVar1 << 0x1d) < 0) {
      __input_mt_drop_unused(param_1,iVar2,param_3,uVar1 << 0x1d,param_4);
      uVar1 = *(uint *)(iVar2 + 0xc);
    }
    input_mt_report_pointer_emulation(param_1,(uVar1 & 0x11) == 1);
    *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
  }
  return;
}
