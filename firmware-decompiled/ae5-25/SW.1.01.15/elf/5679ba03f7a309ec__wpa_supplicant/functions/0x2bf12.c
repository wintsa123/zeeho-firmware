// 功能：功能未能确认；函数体调用了 FUN_000204c8。
// 名称：FUN_0002bf12
// 地址：0x2bf12
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0002bf12(short *param_1,int param_2)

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
        FUN_000204c8(2,"DPP: Unexpected octets (%d) after the last attribute");
LAB_0002bf64:
        uVar2 = 0xffffffff;
      }
      return uVar2;
    }
    sVar1 = *param_1;
    uVar5 = (uint)(ushort)param_1[1];
    FUN_000204c8(1,"DPP: Attribute ID %04x len %u",sVar1,uVar5);
    if ((int)psVar4 - (int)(param_1 + 2) < (int)uVar5) {
      pcVar3 = "DPP: Truncated message - not enough room for the attribute - dropped";
LAB_0002bf5e:
      FUN_000204c8(2,pcVar3);
      goto LAB_0002bf64;
    }
    if (bVar6) {
      pcVar3 = "DPP: An unexpected attribute included after the Wrapped Data attribute";
      goto LAB_0002bf5e;
    }
    param_1 = (short *)((int)(param_1 + 2) + uVar5);
    bVar6 = sVar1 == 0x1004;
  } while( true );
}
