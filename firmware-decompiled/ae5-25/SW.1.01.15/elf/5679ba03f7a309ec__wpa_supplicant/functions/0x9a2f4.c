// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8，使用字符串 "new AID %d"，并访问全局量 LAB_0009a32e，根据条件分支处理。
// 名称：FUN_0009a2f4
// 地址：0x9a2f4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0009a2f4(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;

  uVar3 = (uint)*(ushort *)(param_2 + 0x1c);
  if (uVar3 == 0) {
    iVar5 = 0;
    puVar8 = (uint *)(param_1 + 0x420);
    do {
      uVar6 = *puVar8;
      if (uVar6 != 0xffffffff) {
        uVar3 = 0;
        do {
          uVar7 = 1 << (uVar3 & 0xff);
          if ((uVar6 & uVar7) == 0) {
            iVar4 = uVar3 + iVar5 * 0x20;
            uVar3 = iVar4 + 1;
            if (0x7d7 < (int)uVar3) goto LAB_0009a32e;
            *(short *)(param_2 + 0x1c) = (short)uVar3;
            pcVar2 = "  new AID %d";
            *(uint *)(param_1 + (iVar5 + 0x108) * 4) = uVar6 | uVar7;
            goto LAB_0009a2fc;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 != 0x20);
      }
      iVar5 = iVar5 + 1;
      puVar8 = puVar8 + 1;
    } while (iVar5 != 0x3f);
LAB_0009a32e:
    uVar1 = 0xffffffff;
  }
  else {
    pcVar2 = "  old AID %d";
    iVar4 = param_4;
LAB_0009a2fc:
    FUN_000204c8(2,pcVar2,uVar3,iVar4,param_4);
    uVar1 = 0;
  }
  return uVar1;
}
