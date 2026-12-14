// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、xmlGetDocEntity、FUN_0004bf50、xmlGetDtdNotationDesc，使用字符串 "ENTITIES attribute %s reference an entity "%s…"，并访问全局量 LAB_0004e926，根据条件分支处理。
// 名称：FUN_0004e7fa
// 地址：0x4e7fa
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4
FUN_0004e7fa(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 uVar6;
  byte *pbVar7;
  char *pcVar8;
  uint uVar9;
  char *local_30;

  if (param_4 == 6) {
    pbVar4 = (byte *)xmlStrdup(param_5);
    if (pbVar4 == (byte *)0x0) {
      return 0;
    }
    uVar6 = 1;
    local_30 = "ENTITIES attribute %s reference an entity \"%s\" of wrong type\n";
    pbVar5 = pbVar4;
    do {
      if (*pbVar5 == 0) {
LAB_0004e926:
        (*xmlFree)(pbVar4);
        return uVar6;
      }
      pbVar2 = pbVar5;
      do {
        pbVar7 = pbVar2;
        bVar1 = *pbVar7;
        uVar9 = (uint)bVar1;
        if (((uVar9 == 0) || (uVar9 == 0x20)) || (uVar9 - 9 < 2)) break;
        pbVar2 = pbVar7 + 1;
      } while (uVar9 != 0xd);
      *pbVar7 = 0;
      iVar3 = xmlGetDocEntity(param_2);
      if (iVar3 == 0) {
        uVar6 = 0x217;
        pcVar8 = "ENTITIES attribute %s reference an unknown entity \"%s\"\n";
LAB_0004e8dc:
        FUN_0004bf50(param_1,param_2,uVar6,pcVar8,param_3,pbVar5,0);
        uVar6 = 0;
      }
      else if (*(int *)(iVar3 + 0x30) != 3) {
        uVar6 = 0x1ff;
        pcVar8 = local_30;
        goto LAB_0004e8dc;
      }
      if (uVar9 == 0) goto LAB_0004e926;
      *pbVar7 = bVar1;
      do {
        pbVar5 = pbVar7;
        if (0x17 < (byte)(*pbVar5 - 9)) break;
        pbVar7 = pbVar5 + 1;
      } while ((int)((0x800013U >> (uint)(byte)(*pbVar5 - 9)) << 0x1f) < 0);
    } while( true );
  }
  if (param_4 == 10) {
    iVar3 = xmlGetDtdNotationDesc(*(undefined4 *)(param_2 + 0x2c),param_5);
    if (iVar3 != 0) {
      return 1;
    }
    if ((*(int *)(param_2 + 0x30) != 0) &&
       (iVar3 = xmlGetDtdNotationDesc(*(int *)(param_2 + 0x30),param_5), iVar3 != 0)) {
      return 1;
    }
    uVar6 = 0x219;
    pcVar8 = "NOTATION attribute %s reference an unknown notation \"%s\"\n";
    goto LAB_0004e83e;
  }
  if (param_4 != 5) {
    return 1;
  }
  iVar3 = xmlGetDocEntity(param_2,param_5);
  if (iVar3 == 0) {
    if (*(int *)(param_2 + 0x28) == 1) {
      *(undefined4 *)(param_2 + 0x28) = 0;
      iVar3 = xmlGetDocEntity(param_2,param_5);
      if (iVar3 != 0) goto LAB_0004e856;
    }
    uVar6 = 0x217;
    pcVar8 = "ENTITY attribute %s reference an unknown entity \"%s\"\n";
  }
  else {
LAB_0004e856:
    if (*(int *)(iVar3 + 0x30) == 3) {
      return 1;
    }
    uVar6 = 0x1ff;
    pcVar8 = "ENTITY attribute %s reference an entity \"%s\" of wrong type\n";
  }
LAB_0004e83e:
  FUN_0004bf50(param_1,param_2,uVar6,pcVar8,param_3,param_5,0);
  return 0;
}
