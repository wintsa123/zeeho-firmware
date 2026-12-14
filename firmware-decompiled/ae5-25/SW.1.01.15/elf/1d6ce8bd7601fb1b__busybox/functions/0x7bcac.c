// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000812cc、FUN_000986b4、FUN_00096f7a、FUN_000902d4、FUN_0008b878，使用字符串 "/dev/mem"，并访问全局量 LAB_0007bcbc，根据条件分支处理。
// 名称：FUN_0007bcac
// 地址：0x7bcac
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0007bcac(undefined4 param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined8 uVar10;

  uVar10 = CONCAT44(unaff_r7,unaff_r6);
  uVar9 = *(uint *)(param_2 + 4);
  if (uVar9 != 0) goto LAB_0007bcbc;
  do {
    FUN_000812cc();
LAB_0007bcbc:
    piVar1 = (int *)FUN_000986b4();
    *piVar1 = 0;
    uVar2 = FUN_00096f7a(uVar9,0);
    pbVar3 = *(byte **)(param_2 + 8);
    if (pbVar3 == (byte *)0x0) {
      param_2 = param_2 + -4;
      uVar9 = 0x20;
    }
    else {
      if ((*pbVar3 - 0x30 < 10) || (pbVar3[1] != 0)) {
        uVar9 = FUN_000902d4();
      }
      else {
        iVar5 = FUN_0008b878(&DAT_000bc7c5,*pbVar3 | 0x20);
        uVar9 = (uint)*(byte *)(iVar5 + 0x629);
      }
      if (*(int *)(param_2 + 0xc) != 0) {
        uVar10 = FUN_00096f7a(*(int *)(param_2 + 0xc),0);
      }
    }
  } while (*piVar1 != 0);
  if (*(int *)(param_2 + 0xc) == 0) {
    uVar6 = 0x101000;
  }
  else {
    uVar6 = 0x101002;
  }
  uVar6 = FUN_0009777e("/dev/mem",uVar6);
  uVar4 = FUN_000851ec();
  uVar2 = uVar4 - 1 & uVar2;
  if (uVar4 < uVar9 + uVar2) {
    uVar4 = uVar4 << 1;
  }
  if (*(int *)(param_2 + 0xc) == 0) {
    uVar7 = 1;
  }
  else {
    uVar7 = 3;
  }
  iVar5 = FUN_00086aac(0,uVar4,uVar7,1,uVar6);
  if (iVar5 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726(&DAT_000abac4);
  }
  puVar8 = (uint *)(iVar5 + uVar2);
  if (*(int *)(param_2 + 0xc) == 0) {
    if (uVar9 == 0x40) {
      uVar2 = *puVar8;
      uVar4 = puVar8[1];
    }
    else {
      if (0x40 < uVar9) {
LAB_0007bd92:
                    /* WARNING: Subroutine does not return */
        FUN_000974c8("bad width");
      }
      if (uVar9 == 0x20) {
        uVar2 = *(uint *)(iVar5 + uVar2);
      }
      else {
        if (0x20 < uVar9) goto LAB_0007bd92;
        if (uVar9 == 8) {
          uVar2 = (uint)*(byte *)(iVar5 + uVar2);
        }
        else {
          if (uVar9 != 0x10) goto LAB_0007bd92;
          uVar2 = (uint)*(ushort *)(iVar5 + uVar2);
        }
      }
      uVar4 = 0;
    }
    FUN_0008a950("0x%0*llX\n",uVar9 >> 2,uVar2,uVar4);
  }
  else if (uVar9 == 0x40) {
    *(undefined8 *)puVar8 = uVar10;
  }
  else {
    if (0x40 < uVar9) goto LAB_0007bd92;
    if (uVar9 == 0x20) {
      *(int *)(iVar5 + uVar2) = (int)uVar10;
    }
    else {
      if (0x20 < uVar9) goto LAB_0007bd92;
      if (uVar9 == 8) {
        *(char *)(iVar5 + uVar2) = (char)uVar10;
      }
      else {
        if (uVar9 != 0x10) goto LAB_0007bd92;
        *(short *)(iVar5 + uVar2) = (short)uVar10;
      }
    }
  }
  return 0;
}
