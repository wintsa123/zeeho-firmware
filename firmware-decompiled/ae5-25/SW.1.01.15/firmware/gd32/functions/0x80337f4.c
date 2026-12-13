// 功能：功能未能确认；写入全局状态 0x20007664、0x20007665；可见读取计时值。
// 名称：FUN_080337f4
// 地址：0x80337f4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080337f4(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  int *piVar7;
  short *psVar8;

  DAT_20007664 = FUN_08033738();
  pcVar5 = &DAT_20007664;
  DAT_20007665 = FUN_08033742();
  DAT_20007666 = FUN_0803374c();
  DAT_20007667 = FUN_08033756();
  piVar7 = (int *)&DAT_20007678;
  pcVar4 = &DAT_2000766c;
  psVar8 = &DAT_080560cc;
  do {
    uVar6 = (uint)(pcVar4 + -0x2000766c) & 0xff;
    if (*psVar8 != -1) {
      cVar1 = *pcVar5;
      if (*pcVar4 == cVar1) {
LAB_08033830:
        if (*pcVar5 == '\0') {
          iVar2 = FUN_0803e584();
          if ((uint)(iVar2 - *piVar7) < 0xea61) {
            uVar3 = FUN_0803376c(uVar6);
            FUN_08013970(uVar3,0);
          }
          else {
            uVar3 = FUN_0803376c(uVar6);
            FUN_08013970(uVar3,1);
          }
          goto LAB_0803386e;
        }
      }
      else {
        *pcVar4 = cVar1;
        if (cVar1 == '\0') {
          iVar2 = FUN_0803e584();
          *piVar7 = iVar2;
          goto LAB_08033830;
        }
        *piVar7 = 0;
      }
      uVar3 = FUN_0803376c(uVar6);
      FUN_08013970(uVar3,0);
    }
LAB_0803386e:
    piVar7 = piVar7 + 1;
    pcVar5 = pcVar5 + 1;
    pcVar4 = pcVar4 + 1;
    psVar8 = psVar8 + 1;
    if (pcVar4 == (char *)0x20007671) {
      return;
    }
  } while( true );
}
