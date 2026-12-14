// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003cd9c、FUN_0001584c、FUN_00033476、s、FUN_000174d6，使用字符串 "CheckCacheExpiration ERROR! Cache already loc…"，并访问全局量 DAT_0006414c，根据条件分支处理。
// 名称：FUN_0001de9c
// 地址：0x1de9c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_0001de9c(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;

  if (*(char *)(param_1 + 0x2c) != '\0') {
    iVar3 = FUN_0003cd9c(0,"CheckCacheExpiration ERROR! Cache already locked!");
    return iVar3;
  }
  *(undefined1 *)(param_1 + 0x2c) = 1;
  iVar3 = param_1;
  puVar9 = (undefined4 *)(param_3 + 8);
  do {
    while( true ) {
      puVar8 = (undefined4 *)*puVar9;
      if (puVar8 == (undefined4 *)0x0) {
        *(undefined4 **)(param_3 + 0xc) = puVar9;
        *(undefined1 *)(param_1 + 0x2c) = 0;
        return iVar3;
      }
      iVar6 = DAT_0006414c * puVar8[3] + puVar8[0xd];
      if (*(int *)(param_1 + 0x234) - iVar6 < 0) break;
      *puVar9 = *puVar8;
      iVar3 = puVar8[0x11];
      if (iVar3 != 0) {
        if ((((*(short *)(iVar3 + 0x16e) != 0) && (*(char *)(iVar3 + 0x274) == '\0')) &&
            (0 < *(int *)(iVar3 + 0x10))) && (*(int *)(iVar3 + 0x3c) == 0)) {
          iVar6 = (DAT_0006414c + 2) / 3;
          *(int *)(iVar3 + 0x10) = iVar6;
          *(int *)(iVar3 + 0xc) = *(int *)(param_1 + 0x234) - iVar6;
          FUN_0001584c(param_1);
        }
        iVar3 = *(int *)(param_1 + 700);
        if (iVar3 != 0) {
          uVar4 = FUN_00033476(*(undefined2 *)(iVar3 + 0x270));
          FUN_0003cd9c(0,"CacheRecordRmv ERROR m->CurrentQuestion already set: %##s (%s)",
                       iVar3 + 0x170,uVar4);
        }
        *(undefined4 *)(param_1 + 700) = *(undefined4 *)(param_1 + 0x2b4);
LAB_0001df60:
        puVar7 = *(undefined4 **)(param_1 + 700);
        if ((puVar7 != (undefined4 *)0x0) && (puVar7 != *(undefined4 **)(param_1 + 0x2b8))) {
          if (((*(char *)(puVar7 + 0x9e) == '\0') || (*(char *)(puVar7 + 0x2f) == '\0')) &&
             (*(char *)((int)puVar7 + 0x14a) == '\0')) goto code_r0x0001dfa6;
          goto LAB_0001df94;
        }
        *(undefined4 *)(param_1 + 700) = 0;
        *(int *)(param_1 + 0x2dc) = *(int *)(param_1 + 0x2dc) + -1;
      }
      iVar3 = FUN_000174d6(param_1,puVar8);
    }
    iVar5 = puVar8[0xe];
    if (iVar5 == 0) {
LAB_0001e0c2:
      iVar5 = iVar6;
      if ((puVar8[0x11] != 0) && (*(byte *)(puVar8 + 0x13) < 4)) {
        iVar5 = *(int *)(param_1 + 0x234);
        if (iVar5 - puVar8[0xf] < 0) {
          iVar3 = puVar8[3] * DAT_0006414c * 0x51eb851f;
          iVar5 = (puVar8[3] * DAT_0006414c) / 0x32 + puVar8[0xf];
        }
        else {
          *(int *)(param_1 + 0x24c) = iVar5;
          iVar5 = iVar5 + 0x3fffffff;
        }
      }
    }
    else if (iVar5 - *(int *)(param_1 + 0x234) < 1) {
      iVar3 = FUN_0001de2c(param_1,puVar8);
      goto LAB_0001e0c2;
    }
    iVar6 = param_1 + param_2 * 4;
    puVar9 = puVar8;
    if (0 < *(int *)(iVar6 + 0xab4) - iVar5) {
      *(int *)(iVar6 + 0xab4) = iVar5;
    }
  } while( true );
code_r0x0001dfa6:
  iVar3 = FUN_000336f0(puVar8 + 1,puVar7);
  if (iVar3 != 0) {
    puVar7[0xc] = 0;
    puVar7[0xd] = 0;
    if (puVar7[8] == 0) {
      uVar4 = FUN_00033476(*(undefined2 *)(puVar7 + 0x9c));
      iVar3 = puVar7[0x37];
      if (iVar3 == 0) {
        uVar2 = 0;
        uVar1 = 0;
        iVar6 = 0;
      }
      else {
        uVar2 = *(undefined1 *)(iVar3 + 0x20);
        iVar6 = iVar3 + 0xc;
        uVar1 = *(undefined1 *)(iVar3 + 0x21);
      }
      FUN_0003cd9c(0,
                   "CacheRecordRmv ERROR!!: How can CurrentAnswers already be zero for %p %##s (%s) DNSServer %#a:%d"
                   ,puVar7,puVar7 + 0x5c,uVar4,iVar6,CONCAT11(uVar2,uVar1));
    }
    else {
      puVar7[8] = puVar7[8] + -1;
      if (0x400 < *(ushort *)(puVar8 + 4)) {
        puVar7[10] = puVar7[10] + -1;
      }
      if ((int)((uint)*(byte *)(puVar8 + 1) << 0x1b) < 0) {
        puVar7[0xb] = puVar7[0xb] + -1;
      }
    }
    if (((*(short *)((int)puVar7 + 0x16e) == 0) && (puVar7[9] != 0)) &&
       ((uint)puVar7[8] < (uint)puVar7[9])) {
      iVar3 = (DAT_0006414c + 2) / 3;
      puVar7[4] = iVar3;
      puVar7[3] = *(int *)(param_1 + 0x234) - iVar3;
      FUN_0001584c(param_1,puVar7);
      if (DAT_0007ad18 != 0) {
        uVar4 = FUN_00033476(*(undefined2 *)(puVar7 + 0x9c));
        FUN_0003cd9c(3,"CacheRecordRmv: (%s) %##s dropped below threshold of %d answers",uVar4,
                     puVar7 + 0x5c,puVar7[9]);
      }
    }
    if (*(short *)puVar8[9] != 0) {
      if (puVar7[8] == 0) {
        if (DAT_0007ad18 != 0) {
          uVar4 = FUN_00033476(*(undefined2 *)(puVar7 + 0x9c));
          FUN_0003cd9c(3,
                       "CacheRecordRmv: Last answer for %##s (%s) expired from cache; will reconfirm antecedents"
                       ,puVar7 + 0x5c,uVar4);
        }
        FUN_0001604c(param_1,puVar7 + 0x5c,puVar7[1],0);
      }
      FUN_0001db40(param_1,puVar8,0);
    }
  }
  if (puVar7 == *(undefined4 **)(param_1 + 700)) {
LAB_0001df94:
    *(undefined4 *)(param_1 + 700) = *puVar7;
  }
  goto LAB_0001df60;
}
