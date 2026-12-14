// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memmove、recv、__xmlIOErr、close、SBORROW4，使用字符串 "recv failed"，并访问全局量 LAB_00079884，根据条件分支处理。
// 名称：FUN_0007987c
// 地址：0x7987c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint FUN_0007987c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ssize_t sVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  bool bVar12;

LAB_00079884:
  if (param_1 == 0) {
    return 0xffffffff;
  }
  do {
    iVar9 = *(int *)(param_1 + 0x9c);
    if (iVar9 == -1) {
      return 0xffffffff;
    }
    uVar4 = *(uint *)(param_1 + 0x4b0);
    if (0x400 < uVar4) {
      return 0xffffffff;
    }
    uVar6 = *(uint *)(param_1 + 0x4b4);
    if (0x400 < uVar6 || (int)uVar6 < (int)uVar4) {
      return 0xffffffff;
    }
    if (uVar4 != 0) {
      memmove((void *)(param_1 + 0xac),(void *)(uVar4 + 0xac + param_1),uVar6 - uVar4);
      iVar11 = *(int *)(param_1 + 0x4b0);
      *(undefined4 *)(param_1 + 0x4b0) = 0;
      uVar6 = *(int *)(param_1 + 0x4b4) - iVar11;
      *(uint *)(param_1 + 0x4b4) = uVar6;
    }
    if (0x400 - uVar6 == 0) {
      iVar9 = 0xac;
      iVar11 = 0x400;
    }
    else {
      sVar1 = recv(iVar9,(void *)(param_1 + 0xac),0x400 - uVar6,0);
      if (sVar1 < 0) {
        __xmlIOErr(9,0,"recv failed",sVar1,param_4);
        close(*(int *)(param_1 + 0x9c));
        *(undefined4 *)(param_1 + 0x9c) = 0xffffffff;
        return 0xffffffff;
      }
      iVar11 = sVar1 + *(int *)(param_1 + 0x4b4);
      *(int *)(param_1 + 0x4b4) = iVar11;
      *(undefined1 *)(param_1 + iVar11 + 0xac) = 0;
      if (sVar1 == 0 && iVar11 == 0) {
        return 0xffffffff;
      }
      iVar9 = *(int *)(param_1 + 0x4b0) + 0xac;
    }
    pbVar10 = (byte *)(iVar11 + 0xac + param_1);
    for (pbVar7 = (byte *)(iVar9 + param_1); pbVar7 < pbVar10; pbVar7 = pbVar7 + 1) {
      uVar4 = (uint)*pbVar7;
      if ((((2 < (int)pbVar10 - (int)pbVar7) && ((uVar4 - 0x30 & 0xff) < 10)) &&
          ((pbVar7[1] - 0x30 & 0xff) < 10)) && ((pbVar7[2] - 0x30 & 0xff) < 10)) {
        uVar8 = (uint)pbVar7[3];
        uVar2 = ((uVar4 - 0x30) * 10 + (pbVar7[1] - 0x30)) * 10 + (pbVar7[2] - 0x30);
        bVar12 = uVar8 == 0x2d;
        uVar6 = uVar8 - 0x2d;
        if (!bVar12) {
          uVar6 = uVar2;
        }
        if ((!bVar12 && uVar2 != 0) && (int)uVar6 < 0 == (bVar12 && SBORROW4(uVar8,0x2d))) {
          pbVar7 = pbVar7 + 3;
          *(int *)(param_1 + 0x4b8) = (int)pbVar7 - (param_1 + 0xac);
          if (pbVar10 <= pbVar7) goto LAB_000799e2;
          goto LAB_000799ae;
        }
      }
      while (uVar4 != 10) {
        if (pbVar10 + -1 == pbVar7) goto LAB_000799dc;
        pbVar7 = pbVar7 + 1;
        uVar4 = (uint)*pbVar7;
      }
      if (pbVar10 <= pbVar7) {
LAB_000799dc:
        *(int *)(param_1 + 0x4b0) = iVar11;
        goto LAB_00079884;
      }
    }
  } while( true );
  while (pbVar7 = pbVar5, pbVar10 != pbVar5) {
LAB_000799ae:
    pbVar5 = pbVar7 + 1;
    if (*pbVar7 == 10) goto LAB_000799ba;
  }
LAB_000799e2:
  bVar3 = *pbVar7;
  if (bVar3 == 10) {
LAB_000799ba:
    bVar3 = pbVar7[1];
    pbVar7 = pbVar7 + 1;
  }
  if (bVar3 == 0xd) {
    pbVar7 = pbVar7 + 1;
  }
  *(int *)(param_1 + 0x4b0) = (int)pbVar7 - (param_1 + 0xac);
  return uVar2 / 100;
}
