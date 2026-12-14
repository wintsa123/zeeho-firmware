// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000361bc、FUN_0009ed02、FUN_0008b8ec、FUN_0008f540、tar，使用字符串 "--version"，并访问全局量 DAT_000adc82，根据条件分支处理。
// 名称：FUN_0003aa3c
// 地址：0x3aa3c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0003aa3c(undefined4 param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint *puVar7;
  bool bVar8;
  uint *puVar9;
  code *pcVar10;
  code *pcVar11;
  int *piVar12;
  char *pcVar13;
  uint *local_30;
  uint local_2c;
  char *local_28;
  int local_24 [2];

  local_24[0] = 0;
  local_2c = 0;
  local_28 = "-";
  local_30 = (uint *)0x0;
  puVar1 = (uint *)FUN_000361bc();
  *puVar1 = 7;
  iVar2 = FUN_0009ed02();
  if (iVar2 != 0) {
    *puVar1 = *puVar1 | 0x20;
  }
  pcVar13 = *(char **)(param_2 + 4);
  if (pcVar13 != (char *)0x0) {
    iVar2 = FUN_0008b8ec(pcVar13,"--version");
    if (iVar2 == 0) {
      FUN_0008f540("tar (busybox) 1.29.3");
      return 0;
    }
    if ((*pcVar13 != '-') && (*pcVar13 != '\0')) {
      pcVar13 = (char *)FUN_0008b864(pcVar13,0x66);
      if (pcVar13 != (char *)0x0) {
        for (; pcVar13[1] != '\0'; pcVar13 = pcVar13 + 1) {
          *pcVar13 = pcVar13[1];
        }
        *pcVar13 = 'f';
      }
      uVar3 = FUN_000974ee(&DAT_000adc82,*(undefined4 *)(param_2 + 4));
      *(undefined4 *)(param_2 + 4) = uVar3;
    }
  }
  uVar4 = FUN_000911ba(param_2,&DAT_000ab4f8,&DAT_000ab6b7,local_24,&local_28,puVar1 + 3,puVar1 + 4,
                       puVar1 + 0xe,puVar1 + 0x12,&local_30,&local_2c,&local_2c);
  iVar2 = DAT_000d91f4;
  if (local_2c != 0) {
    if (local_2c == 1) {
      pcVar11 = (code *)&LAB_00091e10_1;
    }
    else {
      pcVar11 = FUN_00035dcc + 1;
    }
    puVar1[8] = (uint)pcVar11;
  }
  if ((int)(uVar4 << 0x1e) < 0) {
    puVar1[9] = (uint)(FUN_000394cc + 1);
  }
  if ((int)(uVar4 << 0x1b) < 0) {
    puVar1[9] = (uint)&LAB_000934c2_1;
  }
  if ((int)(uVar4 << 0xb) < 0) {
    FUN_00098612("TAR_FILETYPE=f");
    FUN_0009c042(0xd,1);
    puVar1[9] = (uint)(FUN_000392f4 + 1);
    FUN_00023b50();
    uVar5 = FUN_00097514();
    puVar1[0x13] = uVar5;
  }
  if ((int)(uVar4 << 0x17) < 0) {
    *puVar1 = *puVar1 & 0xfffffffb;
  }
  if ((int)(uVar4 << 10) < 0) {
    *puVar1 = *puVar1 | 0x40;
  }
  if ((int)(uVar4 << 0x1a) < 0) {
    *puVar1 = *puVar1 | 0x10;
  }
  if ((int)(uVar4 << 9) < 0) {
    *puVar1 = *puVar1 | 0x20;
  }
  if ((int)(uVar4 << 8) < 0) {
    *puVar1 = *puVar1 & 0xfffffffb | 0x80;
  }
  if ((int)(uVar4 << 0xe) < 0) {
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  uVar5 = FUN_00093540(puVar1[4]);
  bVar8 = false;
  puVar1[4] = uVar5;
  puVar7 = local_30;
  while (puVar7 != (uint *)0x0) {
    puVar9 = (uint *)*puVar7;
    *puVar7 = puVar1[4];
    puVar1[4] = (uint)puVar7;
    bVar8 = true;
    puVar7 = puVar9;
  }
  if (bVar8) {
    local_30 = (uint *)0x0;
  }
  piVar12 = (int *)(param_2 + iVar2 * 4 + -4);
  uVar5 = FUN_00093540(puVar1[3]);
  puVar1[3] = uVar5;
  while( true ) {
    piVar12 = piVar12 + 1;
    if (*piVar12 == 0) break;
    puVar6 = (undefined1 *)FUN_000978a8(*piVar12,0x2f);
    if ((undefined1 *)*piVar12 < puVar6) {
      *puVar6 = 0;
    }
    FUN_00097878(puVar1 + 3,*piVar12);
  }
  if ((puVar1[3] != 0) || (puVar1[4] != 0)) {
    puVar1[2] = (uint)(FUN_000932f6 + 1);
  }
  if ((uVar4 & 0x200) == 0) {
    uVar5 = 0;
    iVar2 = 0;
  }
  else {
    if (puVar1[3] == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("empty archive");
    }
    iVar2 = 0x241;
    uVar5 = 1;
  }
  if ((*local_28 == '-') && (local_28[1] == '\0')) {
    puVar1[1] = uVar5;
    puVar1[10] = (uint)&LAB_00092024_1;
  }
  else if ((uVar4 & 0x19800) == 0 && iVar2 == 0) {
    uVar5 = FUN_000920de();
    puVar1[1] = uVar5;
    if ((int)uVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00097726("can\'t open \'%s\'",local_28);
    }
  }
  else {
    uVar5 = FUN_0009777e(local_28,iVar2);
    puVar1[1] = uVar5;
  }
  if (local_24[0] != 0) {
    FUN_00080d34();
  }
  if ((uVar4 & 0x200) == 0) {
    if ((uVar4 & 0x19800) != 0) {
      pcVar11 = (code *)0x38c8d;
      if ((uVar4 & 0x800) != 0) {
        pcVar11 = (code *)&LAB_0003c0b0_1;
      }
      if ((uVar4 & 0x1000) != 0) {
        pcVar11 = FUN_00036e58 + 1;
      }
      pcVar10 = FUN_00037bbc + 1;
      if ((uVar4 & 0x10000) == 0) {
        pcVar10 = pcVar11;
      }
      FUN_00092080(puVar1[1],0,pcVar10);
      puVar1[10] = (uint)&LAB_00092024_1;
    }
    DAT_000d9a60 = 1;
    while (iVar2 = FUN_000361fc(puVar1), iVar2 == 0) {
      DAT_000d9a60 = 0;
    }
    FUN_00035eb4(puVar1[7]);
    while (puVar1[3] != 0) {
      iVar2 = FUN_0009331e(puVar1[4],*(undefined4 *)(puVar1[3] + 4));
      if ((iVar2 == 0) &&
         (iVar2 = FUN_0009331e(puVar1[5],*(undefined4 *)(puVar1[3] + 4)), iVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_000974c8("%s: not found in archive",*(undefined4 *)(puVar1[3] + 4));
      }
      puVar1[3] = *(uint *)puVar1[3];
    }
    FUN_0001aeb0();
    uVar3 = DAT_000d9a60;
  }
  else {
    pcVar13 = (char *)0x0;
    if ((uVar4 & 0x8000) != 0) {
      pcVar13 = "gzip";
    }
    if ((uVar4 & 0x800) != 0) {
      pcVar13 = "bzip2";
    }
    if ((uVar4 & 0x1000) != 0) {
      pcVar13 = "lzma";
    }
    if ((uVar4 & 0x10000) != 0) {
      pcVar13 = "xz";
    }
    puVar7 = (uint *)FUN_000976be(0x80);
    *puVar7 = puVar1[1];
    puVar7[1] = local_2c;
    puVar7[2] = puVar1[4];
    uVar3 = FUN_0003a988(puVar7,uVar4 >> 9 & 2 | ((uVar4 ^ 0x80000) & 0xfffff) >> 0x13,puVar1[3],
                         pcVar13);
  }
  return uVar3;
}
