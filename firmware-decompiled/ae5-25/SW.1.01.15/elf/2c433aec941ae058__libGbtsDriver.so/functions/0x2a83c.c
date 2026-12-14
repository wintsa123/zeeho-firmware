// 功能：实现 CsrH4LowLevelPacketReassembly：处理相关业务逻辑；调用 FUN_0002a7c8、FUN_0002a6c0、FUN_0002a5b0、processReassembledPacket、CsrH4Panic，根据条件分支处理。
// 名称：CsrH4LowLevelPacketReassembly
// 地址：0x2a83c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void CsrH4LowLevelPacketReassembly(void)

{
  int iVar1;

  if (CsrH4Inst[0x56] == '\x02') {
    iVar1 = FUN_0002a7c8(CsrH4Inst._4_4_,CsrH4Inst._118_2_,CsrH4Inst._104_4_);
    if ((iVar1 != 0) || (CsrH4Inst._118_2_ == 0)) {
      iVar1 = FUN_0002a6c0();
      if ((iVar1 != 0) && (CsrH4Inst._124_4_ == 0)) {
        FUN_0002a5b0();
      }
      if ((CsrH4Inst[0x56] == '\x03') && (CsrH4Inst._108_2_ == 0)) {
        processReassembledPacket();
        return;
      }
    }
  }
  else if (CsrH4Inst[0x56] == '\x03') {
    iVar1 = FUN_0002a7c8(CsrH4Inst._4_4_,CsrH4Inst._108_2_ - CsrH4Inst._100_2_,CsrH4Inst._104_4_);
    if (iVar1 != 0) {
      if ((ushort)CsrH4Inst._108_2_ <= (ushort)CsrH4Inst._100_2_) {
        processReassembledPacket();
        return;
      }
    }
  }
  else {
    CsrH4Panic(0xc);
  }
  return;
}
