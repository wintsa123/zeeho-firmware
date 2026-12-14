// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0002a63c、driver_get_log_level、fprintf、CsrH4Panic，使用字符串 "[GOC-E] unknown packet type:0x%X,bytes:%d%s"，根据条件分支处理，返回处理结果。
// 名称：FUN_0002a6c0
// 地址：0x2a6c0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a6c0(void)

{
  undefined4 uVar1;
  int iVar2;

  if (CsrH4Inst[0x57] == 3) {
    CsrH4Inst[0x74] = 3;
    if (CsrH4Inst._100_2_ == 4) {
      FUN_0002a63c(CsrH4Inst[0x5a],3);
      uVar1 = 1;
    }
    else {
      CsrH4Inst._118_2_ = 4 - CsrH4Inst._100_2_;
      uVar1 = 1;
    }
  }
  else if (CsrH4Inst[0x57] == 4) {
    CsrH4Inst[0x74] = 4;
    if (CsrH4Inst._100_2_ == 3) {
      FUN_0002a63c(CsrH4Inst[0x59],2);
      uVar1 = 1;
    }
    else {
      CsrH4Inst._118_2_ = 3 - CsrH4Inst._100_2_;
      uVar1 = 1;
    }
  }
  else if (CsrH4Inst[0x57] == 2) {
    CsrH4Inst[0x74] = 2;
    if (CsrH4Inst._100_2_ == 5) {
      FUN_0002a63c(CsrH4Inst._90_2_,4);
      uVar1 = 1;
    }
    else {
      CsrH4Inst._118_2_ = 5 - CsrH4Inst._100_2_;
      uVar1 = 1;
    }
  }
  else {
    iVar2 = driver_get_log_level();
    if (0 < iVar2) {
      fprintf(stderr,"[GOC-E] unknown packet type:0x%X,bytes:%d%s",(uint)CsrH4Inst[0x57],
              (uint)(ushort)CsrH4Inst._100_2_,"\n");
    }
    CsrH4Panic(0xd);
    uVar1 = 0;
  }
  return uVar1;
}
