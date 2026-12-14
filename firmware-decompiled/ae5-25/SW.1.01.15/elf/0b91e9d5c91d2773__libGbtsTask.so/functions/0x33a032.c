// 功能：内嵌驱动 0x18b14，检查 HCI 事件类型，对 0x0e 事件读取 +3 的操作码并与当前内部命令比较。
// 名称：FUN_0033a032
// 地址：0x33a032
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 内嵌驱动与独立驱动装载段逐字节相同。以下数据地址和调用名沿用独立驱动索引 0x28b14。
bool FUN_0033a032(byte *param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  bool bVar4;

  bVar1 = *param_1;
  if (bVar1 == 0xe) {
    uVar2 = *(ushort *)(param_1 + 3);
    iVar3 = driver_get_log_level();
    if (1 < iVar3) {
      fprintf(stdout,"[GOC-D] %s internal_command.opcode = %04X opcode = %04x%s",
              "internal_command_event_match",(uint)DAT_001386b4,(uint)uVar2,"\n");
    }
    bVar4 = (uint)DAT_001386b4 == (uint)uVar2;
  }
  else {
    iVar3 = driver_get_log_level();
    if (iVar3 < 1) {
      bVar4 = false;
    }
    else {
      fprintf(stderr,"[GOC-E] %s: Unhandled event type %02X%s","internal_command_event_match",
              (uint)bVar1,"\n");
      bVar4 = false;
    }
  }
  return bVar4;
}
