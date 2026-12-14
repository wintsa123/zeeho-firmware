// 功能：A2DP 状态查询命令：若 A2DP profile 位（theAPP+0xb8 的 0x20）启用则取 a2dp_sink_get_state()，否则为 0，并通过 UPRINT 输出 "命令名=值"。
// 名称：cmdA2dpQueryStatus
// 地址：0x39d34
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 cmdA2dpQueryStatus(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = *(ushort *)(theAPP._0_4_ + 0xb8) & 0x20;
  if ((*(ushort *)(theAPP._0_4_ + 0xb8) & 0x20) != 0) {
    uVar1 = a2dp_sink_get_state();
  }
  UPRINT("\r\n%s=%u\r\n",*(undefined4 *)(uartCmdLineTable + (param_3 & 0xffff7fff) * 0xc + 4),uVar1,
         uartCmdLineTable,param_4);
  return 0x50;
}
