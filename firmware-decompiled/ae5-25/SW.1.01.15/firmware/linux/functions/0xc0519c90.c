// 功能：功能未能确认；块设备的启动路径（blk_start_queue），调用 warn_slowpath_null、__blk_run_queue。
// 名称：blk_start_queue
// 地址：0xc0519c90
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_start_queue(int param_1)

{
  undefined1 auStack_88 [128];

  if ((*(uint *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) & 0x1fff00) == 0) {
    warn_slowpath_null("block/blk-core.c",0xec);
  }
  *(uint *)(param_1 + 0x204) = *(uint *)(param_1 + 0x204) & 0xfffffffb;
  __blk_run_queue(param_1);
  return;
}
