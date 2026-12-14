// 功能：SBC 合成分发入口：根据子带数（4/8）和声道模式选择对应合成函数跳转。
// 名称：OI_SBC_SynthFrame
// 地址：0x7ea88
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void OI_SBC_SynthFrame(int param_1)

{
  if (*(char *)(param_1 + 9) == '\x04') {
                    /* WARNING: Jumptable at 0x0007eaae did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(&DAT_000d5ee8 + (uint)*(byte *)(param_1 + 0xc) * 4))();
    return;
  }
                    /* WARNING: Jumptable at 0x0007eaa0 did not pass sanity check. */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(&DAT_000d5ef4 + (uint)*(byte *)(param_1 + 0xc) * 4))();
  return;
}
