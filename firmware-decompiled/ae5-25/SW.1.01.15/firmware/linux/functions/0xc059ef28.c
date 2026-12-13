// 功能：功能未能确认；可见返回表达式 param_1 + uVar1。
// 名称：scsi_trace_parse_cdb
// 地址：0xc059ef28
// 组件：Linux
// 反编译器：Ghidra 12.2

int scsi_trace_parse_cdb(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x1004);
  if (*(uint *)(param_1 + 0x1008) < uVar1) {
    uVar1 = *(uint *)(param_1 + 0x1008);
  }
  return param_1 + uVar1;
}
