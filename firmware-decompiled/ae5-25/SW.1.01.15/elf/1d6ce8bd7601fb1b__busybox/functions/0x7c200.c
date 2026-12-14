// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d986、FUN_0008b990、FUN_0009c91e、FUN_0009735a、FUN_000974ac，使用字符串 "%d"，并访问全局量 LAB_0007c21a，根据条件分支处理。
// 名称：FUN_0007c200
// 地址：0x7c200
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007c200(undefined4 param_1,undefined1 *param_2,int param_3,int param_4,int param_5,
                 byte *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  undefined1 *puVar9;
  undefined1 *puVar8;
  bool bVar10;
  byte *local_2c [2];

  uVar7 = 0xffffffff;
  uVar5 = 0xffffffff;
  pbVar6 = param_6;
LAB_0007c21a:
  do {
    if (*pbVar6 == 0x2a) {
      uVar7 = param_3 - 1;
      uVar5 = 0;
      pbVar6 = pbVar6 + 1;
    }
    else if (*pbVar6 - 0x30 < 10) {
      if ((int)uVar5 < 0) {
        iVar1 = FUN_0009d986(pbVar6,local_2c,10);
        uVar5 = iVar1 + param_4;
      }
      else {
        iVar1 = FUN_0009d986(pbVar6,local_2c,10);
        uVar7 = iVar1 + param_4;
      }
      pbVar6 = local_2c[0];
    }
    else {
      if (param_5 == 0) goto LAB_0007c2a8;
      uVar4 = 0;
      while( true ) {
        if (*(char *)(param_5 + uVar4) == '\0') goto LAB_0007c2a8;
        iVar1 = FUN_0008b990(pbVar6,param_5 + uVar4,3);
        if (iVar1 == 0) break;
        uVar4 = uVar4 + 3;
      }
      pbVar6 = pbVar6 + 3;
      if ((int)uVar5 < 0) {
        uVar5 = uVar4 / 3;
      }
      else {
        uVar7 = uVar4 / 3;
      }
    }
    if (*pbVar6 == 0x2d) {
      if ((int)uVar7 < 0) {
        pbVar6 = pbVar6 + 1;
        goto LAB_0007c21a;
      }
LAB_0007c2ee:
      iVar1 = 1;
    }
    else {
      bVar10 = (int)uVar7 < 0;
      uVar7 = uVar7 & ~((int)uVar7 >> 0x20);
      if (bVar10) {
        uVar7 = uVar5;
      }
      if (*pbVar6 != 0x2f) goto LAB_0007c2ee;
      iVar1 = FUN_0009d986(pbVar6 + 1,local_2c,10);
      pbVar6 = local_2c[0];
    }
    uVar5 = uVar5 - 1;
    iVar2 = 0x400;
    iVar3 = 1;
    do {
      iVar3 = iVar3 + -1;
      bVar10 = iVar3 == 0;
      if (bVar10) {
        iVar3 = 1;
      }
      uVar5 = (uVar5 + 1) - param_3 * ((int)(uVar5 + 1) / param_3);
      if (bVar10) {
        param_2[uVar5] = (char)iVar3;
        iVar3 = iVar1;
      }
      iVar2 = iVar2 + -1;
      if (iVar2 == 0) goto LAB_0007c2a8;
    } while (uVar7 != uVar5);
    if (*pbVar6 != 0x2c) {
      if (*pbVar6 == 0) {
        if ((DAT_000d9228 < 6) && (DAT_000d91b0 != 2)) {
          puVar9 = param_2;
          do {
            puVar8 = puVar9 + 1;
            FUN_0009c91e(&DAT_000d9000,"%d",*puVar9);
            puVar9 = puVar8;
          } while (param_2 + param_3 != puVar8);
          FUN_0009735a(10);
        }
      }
      else {
LAB_0007c2a8:
        FUN_000974ac("user %s: parse error at %s",param_1,param_6);
      }
      return;
    }
    uVar7 = 0xffffffff;
    pbVar6 = pbVar6 + 1;
    uVar5 = 0xffffffff;
  } while( true );
}
