// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_realloc，操作全局量 LAB_0002aa04、LAB_0002aa58，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002a9e4
// 地址：0x2a9e4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4
FUN_0002a9e4(int *param_1,int *param_2,int *param_3,undefined4 *param_4,int *param_5,int *param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;

  iVar7 = param_1[1];
  iVar9 = param_1[2];
  iVar5 = 1 - iVar7;
  pbVar8 = (byte *)(iVar9 + iVar7 + -1);
LAB_0002aa04:
  do {
    if (iVar9 <= param_1[3]) {
      return 0x65;
    }
    pbVar2 = (byte *)(param_1[3] + -1 + iVar7);
    do {
      pbVar6 = pbVar2 + iVar5;
      pbVar2 = pbVar2 + 1;
      if (((int)((uint)*pbVar2 << 0x18) < 0) || (*(char *)(*param_1 + (uint)*pbVar2 + 4) == '\0')) {
        pbVar2 = (byte *)param_1[3];
        if (iVar9 <= (int)pbVar2) goto LAB_0002aa58;
        pbVar3 = pbVar2 + iVar7 + -1;
        pbVar2 = pbVar3 + iVar5;
        goto LAB_0002aa42;
      }
      param_1[3] = (int)(pbVar2 + iVar5);
    } while (pbVar2 != pbVar8);
  } while( true );
  while (param_1[3] = (int)pbVar1, pbVar2 = pbVar1, pbVar3 != pbVar8) {
LAB_0002aa42:
    pbVar3 = pbVar3 + 1;
    pbVar1 = pbVar3 + iVar5;
    if ((-1 < (int)((uint)*pbVar3 << 0x18)) && (*(char *)(*param_1 + (uint)*pbVar3 + 4) != '\0'))
    break;
  }
LAB_0002aa58:
  if ((int)pbVar6 < (int)pbVar2) {
    iVar5 = (int)pbVar2 - (int)pbVar6;
    if (param_1[6] < iVar5) {
      param_1[6] = iVar5 + 0x14;
      iVar9 = sqlite3_realloc(param_1[5]);
      if (iVar9 == 0) {
        return 7;
      }
      param_1[5] = iVar9;
    }
    else {
      iVar9 = param_1[5];
    }
    pbVar8 = pbVar6 + iVar7 + -1;
    while( true ) {
      pbVar8 = pbVar8 + 1;
      bVar4 = *pbVar8;
      if (bVar4 - 0x41 < 0x1a) {
        bVar4 = bVar4 + 0x20;
      }
      pbVar8[iVar9 + (-(int)pbVar6 - iVar7)] = bVar4;
      if (pbVar6 + iVar5 + iVar7 + -1 == pbVar8) break;
      iVar9 = param_1[5];
    }
    *param_2 = param_1[5];
    *param_3 = iVar5;
    *param_4 = pbVar6;
    *param_5 = param_1[3];
    iVar5 = param_1[4];
    param_1[4] = iVar5 + 1;
    *param_6 = iVar5;
    return 0;
  }
  goto LAB_0002aa04;
}
