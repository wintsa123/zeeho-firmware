// 功能：功能未能确认；可见对 __udivsi3 的调用。
// 名称：tcp_init_tso_segs
// 地址：0xc0666638
// 组件：Linux
// 反编译器：Ghidra 12.2

short tcp_init_tso_segs(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;

  sVar1 = *(short *)(param_1 + 0x20);
  if ((sVar1 == 0) || ((sVar1 != 1 && (*(ushort *)(param_1 + 0x22) != param_2)))) {
    uVar3 = *(uint *)(param_1 + 0x54);
    if ((param_2 < uVar3) && (iVar2 = (uint)*(byte *)(param_1 + 0x65) << 0x1e, iVar2 != 0)) {
      sVar1 = __udivsi3((param_2 - 1) + uVar3,param_2,iVar2,uVar3,param_4);
      *(short *)(param_1 + 0x22) = (short)param_2;
      *(short *)(param_1 + 0x20) = sVar1;
      return sVar1;
    }
    sVar1 = 1;
    *(undefined4 *)(param_1 + 0x20) = 1;
  }
  return sVar1;
}
