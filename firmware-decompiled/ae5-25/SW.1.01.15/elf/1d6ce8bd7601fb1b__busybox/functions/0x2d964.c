// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008ffea、FUN_0008b8ec、FUN_0009cd58、FUN_0008603c、FUN_000974c8，使用字符串 "end"，并访问全局量 DAT_000bb1ac，根据条件分支处理。
// 名称：FUN_0002d964
// 地址：0x2d964
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002d964(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  undefined4 uVar11;
  int local_24;
  undefined4 uStack_20;

  uVar11 = param_1;
  uStack_20 = param_3;
  while( true ) {
    local_24 = 0x10000;
    pbVar3 = (byte *)FUN_0008ffea(param_1,&DAT_000bb1ac,&local_24,0x10000,uVar11);
    if (pbVar3 == (byte *)0x0) break;
    pbVar8 = pbVar3 + local_24;
    while ((-1 < (int)(pbVar8 + ~(uint)pbVar3) && ((pbVar8[-1] == 10 || (pbVar8[-1] == 0xd))))) {
      pbVar8 = pbVar8 + -1;
      *pbVar8 = 0;
    }
    iVar4 = FUN_0008b8ec(pbVar3,"end");
    pbVar8 = pbVar3;
    if (iVar4 == 0) {
      return;
    }
    while( true ) {
      if (*pbVar8 == 0) break;
      *pbVar8 = *pbVar8 - 0x20 & 0x3f;
      pbVar8 = pbVar8 + 1;
    }
    uVar6 = (uint)*pbVar3 * 4;
    uVar9 = uVar6 / 3;
    if ((int)pbVar8 - (int)pbVar3 <= (int)uVar9) break;
    if (2 < uVar6) {
      if (0xb6 < uVar6) {
        pcVar5 = "line too long";
        goto LAB_0002d9ee;
      }
      pbVar10 = pbVar3 + 5;
      pbVar8 = pbVar3;
      do {
        *pbVar8 = pbVar10[-3] >> 4 | pbVar10[-4] << 2;
        if (uVar9 == 1) {
          pbVar7 = pbVar8 + 1;
          break;
        }
        pbVar8[1] = pbVar10[-2] >> 2 | pbVar10[-3] << 4;
        if (uVar9 == 2) {
          pbVar7 = pbVar8 + 2;
          break;
        }
        pbVar1 = pbVar10 + -2;
        uVar9 = uVar9 - 4;
        pbVar2 = pbVar10 + -1;
        pbVar7 = pbVar8 + 3;
        pbVar10 = pbVar10 + 4;
        pbVar8[2] = *pbVar2 | *pbVar1 << 6;
        pbVar8 = pbVar7;
      } while (0 < (int)uVar9);
      FUN_0009cd58(pbVar3,1,(int)pbVar7 - (int)pbVar3,param_2);
    }
    FUN_0008603c(pbVar3);
  }
  pcVar5 = "short file";
LAB_0002d9ee:
                    /* WARNING: Subroutine does not return */
  FUN_000974c8(pcVar5);
}
