// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000361bc、FUN_000911ba、FUN_00080458、FUN_0009777e、FUN_00097766，使用字符串 "it0uvdmLF:R:oH:p"，并访问全局量 DAT_000d9228，根据条件分支处理。
// 名称：FUN_0003d428
// 地址：0x3d428
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0003d428(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  int iVar8;
  int *piVar9;
  char *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_2c = "";
  DAT_000d9228 = 0xffffffff;
  DAT_000d922c = 0xffffffff;
  puVar2 = (uint *)FUN_000361bc();
  *puVar2 = 8;
  uVar3 = FUN_000911ba(param_2,"it0uvdmLF:R:oH:p","extract",&local_24,&local_28,&local_2c);
  iVar6 = DAT_000d91f4;
  if ((int)(uVar3 << 0x16) < 0) {
    FUN_00080458(&DAT_000d9228,local_28);
    uVar1 = DAT_000d922c;
    puVar2[0x16] = DAT_000d9228;
    puVar2[0x17] = uVar1;
  }
  if ((uVar3 & 0x500) == 0x100) {
    uVar4 = FUN_0009777e(local_24,0);
    FUN_00097766(uVar4,0);
  }
  iVar8 = param_2 + iVar6 * 4;
  if ((int)(uVar3 << 0x13) < 0) {
    iVar5 = *(int *)(param_2 + iVar6 * 4);
    if (iVar5 != 0) goto LAB_0003d4a6;
LAB_0003d4a2:
    while( true ) {
      iVar5 = FUN_000812cc();
LAB_0003d4a6:
      if ((int)(uVar3 << 0x1a) < 0) {
        FUN_0009c2ce(iVar5,0x1ff);
      }
      FUN_00080e40(&local_20);
      iVar5 = FUN_00080c8c();
      if (iVar5 == 0) break;
      iVar8 = iVar8 + 4;
      uVar3 = uVar3 | 1;
      FUN_00080d34(*(undefined4 *)(param_2 + iVar6 * 4));
      FUN_0009ea74(local_1c);
      FUN_00097766(local_20,0);
LAB_0003d4f2:
      if ((uVar3 & 3) != 0) {
        if ((int)(uVar3 << 0x1e) < 0) {
          uVar3 = uVar3 & 0xfffffffe;
          puVar2[8] = (uint)&LAB_00091e10_1;
        }
        else if ((int)(uVar3 << 0x1f) < 0) {
          if ((int)(uVar3 << 0x11) < 0) {
            pcVar7 = (code *)&LAB_000934c2_1;
          }
          else {
            pcVar7 = FUN_000394cc + 1;
          }
          puVar2[9] = (uint)pcVar7;
        }
        if ((int)(uVar3 << 0x1c) < 0) {
          *puVar2 = *puVar2 & 0xfffffff7 | 4;
        }
        if ((int)(uVar3 << 0x1b) < 0) {
          pcVar7 = (code *)&LAB_00091e10_1;
          if ((undefined1 *)puVar2[8] == &LAB_00091e10_1) {
            pcVar7 = FUN_00035dcc + 1;
          }
          puVar2[8] = (uint)pcVar7;
        }
        piVar9 = (int *)(iVar8 + -4);
        if ((int)(uVar3 << 0x1a) < 0) {
          *puVar2 = *puVar2 | 2;
        }
        if ((int)(uVar3 << 0x19) < 0) {
          *puVar2 = *puVar2 | 1;
        }
        while (piVar9 = piVar9 + 1, *piVar9 != 0) {
          puVar2[2] = (uint)(FUN_0009333c + 1);
          FUN_00097892(puVar2 + 3);
        }
        puVar2[0x14] = 0xff;
        puVar2[0x15] = 0;
        do {
          iVar6 = FUN_0003bcf4(puVar2);
        } while (iVar6 == 0);
        FUN_00035eb4(puVar2[7]);
        if ((puVar2[0x15] != 0xffffffff || puVar2[0x14] != 0xffffffff) && ((uVar3 & 0x2000) == 0)) {
          FUN_0009c91e(&DAT_000d9000,"%llu blocks\n");
        }
        return 0;
      }
    }
    FUN_0009ea74(local_20);
  }
  else {
    if (-1 < (int)(uVar3 << 0x15)) goto LAB_0003d4f2;
    if (*local_2c != 'n') goto LAB_0003d4a2;
    if (-1 < (int)(uVar3 << 0x17)) goto LAB_0003d4cc;
    local_1c = FUN_0009777e(local_24,0x241);
  }
  FUN_00097766(local_1c,1);
LAB_0003d4cc:
  uVar4 = FUN_0003d138();
  return uVar4;
}
