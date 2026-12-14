// 功能：实现 ERR_load_ERR_strings：查询、读取或获取所需数据；调用 CRYPTO_lock、strerror、strncpy、HintPreloadData，使用字符串 "err.c"，并访问全局量 DAT_00371218，根据条件分支处理。
// 名称：ERR_load_ERR_strings
// 地址：0x1b75cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ERR_load_ERR_strings(void)

{
  undefined **ppuVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;

  if (DAT_00371218 == (undefined **)0x0) {
    CRYPTO_lock(9,1,"err.c",0x129);
    if (DAT_00371218 == (undefined **)0x0) {
      DAT_00371218 = &PTR_LAB_001b6e7c_1_003183d0;
    }
    CRYPTO_lock(10,1,"err.c",300);
  }
  piVar5 = &DAT_0036256c;
  iVar3 = DAT_0036256c;
  while (iVar3 != 0) {
    (*(code *)DAT_00371218[3])(piVar5);
    piVar5 = piVar5 + 2;
    iVar3 = *piVar5;
  }
  if (DAT_00362654 != 0) {
    piVar5 = &DAT_00362654;
    do {
      (*(code *)DAT_00371218[3])(piVar5);
      piVar5 = piVar5 + 2;
    } while (*piVar5 != 0);
  }
  if (DAT_0036277c != 0) {
    puVar6 = &DAT_0036277c;
    uVar4 = DAT_0036277c;
    do {
      ppuVar1 = DAT_00371218;
      *puVar6 = uVar4 | 0x2000000;
      (*(code *)ppuVar1[3])(puVar6);
      puVar6 = puVar6 + 2;
      uVar4 = *puVar6;
    } while (uVar4 != 0);
  }
  CRYPTO_lock(5,1,"err.c",0x249);
  if (DAT_00362568 == 0) {
    CRYPTO_lock(6,1,"err.c",0x24b);
  }
  else {
    CRYPTO_lock(6,1,"err.c",0x24f);
    CRYPTO_lock(9,1,"err.c",0x250);
    if (DAT_00362568 == 0) {
      CRYPTO_lock(10,1,"err.c",0x252);
    }
    else {
      iVar3 = 1;
      piVar5 = (int *)&DAT_0037121c;
      do {
        while (*piVar5 = iVar3, piVar5[1] != 0) {
LAB_001b7698:
          iVar3 = iVar3 + 1;
          piVar5 = piVar5 + 2;
          if (iVar3 == 0x80) goto LAB_001b76e0;
        }
        iVar7 = iVar3 * 0x20;
        pcVar2 = strerror(iVar3);
        if (pcVar2 == (char *)0x0) {
          if (piVar5[1] == 0) {
            piVar5[1] = (int)"unknown";
          }
          goto LAB_001b7698;
        }
        iVar3 = iVar3 + 1;
        pcVar2 = strncpy((char *)(iVar7 + 0x3715fc),pcVar2,0x20);
        HintPreloadData(&DAT_003716bb + iVar7);
        piVar5[1] = (int)pcVar2;
        *(undefined1 *)(iVar7 + 0x37161b) = 0;
        piVar5 = piVar5 + 2;
      } while (iVar3 != 0x80);
LAB_001b76e0:
      DAT_00362568 = 0;
      CRYPTO_lock(10,1,"err.c",0x26e);
    }
  }
  puVar6 = &DAT_0037121c;
  ppuVar1 = DAT_00371218;
  uVar4 = DAT_0037121c;
  while (uVar4 != 0) {
    DAT_00371218 = ppuVar1;
    *puVar6 = uVar4 | 0x2000000;
    (*(code *)ppuVar1[3])(puVar6);
    puVar6 = puVar6 + 2;
    ppuVar1 = DAT_00371218;
    uVar4 = *puVar6;
  }
  DAT_00371218 = ppuVar1;
  return;
}
