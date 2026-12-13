// 功能：功能未能确认；函数体调用了 FUN_000337a0。
// 名称：FUN_0005bc26
// 地址：0x5bc26
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0005bc26(short *param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  char *pcVar3;
  short *psVar4;
  uint uVar5;
  bool bVar6;

  psVar4 = (short *)((int)param_1 + param_2);
  bVar6 = false;
  do {
    if ((int)psVar4 - (int)param_1 < 4) {
      if (param_1 == psVar4) {
        uVar2 = 0;
      }
      else {
        FUN_000337a0(2,"DPP: Unexpected octets (%d) after the last attribute");
LAB_0005bc78:
        uVar2 = 0xffffffff;
      }
      return uVar2;
    }
    sVar1 = *param_1;
    uVar5 = (uint)(ushort)param_1[1];
    FUN_000337a0(1,"DPP: Attribute ID %04x len %u",sVar1,uVar5);
    if ((int)psVar4 - (int)(param_1 + 2) < (int)uVar5) {
      pcVar3 = "DPP: Truncated message - not enough room for the attribute - dropped";
LAB_0005bc72:
      FUN_000337a0(2,pcVar3);
      goto LAB_0005bc78;
    }
    if (bVar6) {
      pcVar3 = "DPP: An unexpected attribute included after the Wrapped Data attribute";
      goto LAB_0005bc72;
    }
    param_1 = (short *)((int)(param_1 + 2) + uVar5);
    bVar6 = sVar1 == 0x1004;
  } while( true );
}
