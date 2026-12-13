// 功能：功能未能确认；可见对 k_shift 的调用。
// 名称：k_slock
// 地址：0xc055d270
// 组件：Linux
// 反编译器：Ghidra 12.2

void k_slock(undefined4 param_1,uint param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;

  k_shift();
  pbVar2 = DAT_c081dc24;
  if (DAT_c084848c == '\0' && param_3 == 0) {
    uVar3 = 1 << (param_2 & 0xff);
    bVar1 = *DAT_c081dc24;
    uVar4 = DAT_c081dc24[1] ^ uVar3;
    DAT_c081dc24[1] = (byte)uVar4;
    if ((&DAT_c081f990)[uVar4 & 0xff ^ (uint)bVar1] == 0) {
      pbVar2[1] = (byte)uVar3;
      return;
    }
  }
  return;
}
