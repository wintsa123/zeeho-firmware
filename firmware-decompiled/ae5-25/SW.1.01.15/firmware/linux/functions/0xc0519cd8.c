// 功能：功能未能确认；块设备的入队路径（blk_queue_bypass_end），调用 warn_slowpath_null。
// 名称：blk_queue_bypass_end
// 地址：0xc0519cd8
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_queue_bypass_end(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  disableIRQinterrupts();
  iVar1 = *(int *)(param_1 + 0x398) + -1;
  *(int *)(param_1 + 0x398) = iVar1;
  if (iVar1 == 0) {
    *(uint *)(param_1 + 0x204) = *(uint *)(param_1 + 0x204) & 0xffffffbf;
  }
  else if ((iVar1 < 0) && (DAT_c08347b0 == '\0')) {
    DAT_c08347b0 = '\x01';
    warn_slowpath_null("block/blk-core.c",0x200,1,&DAT_c08347b0,param_4);
  }
  enableIRQinterrupts();
  return;
}
