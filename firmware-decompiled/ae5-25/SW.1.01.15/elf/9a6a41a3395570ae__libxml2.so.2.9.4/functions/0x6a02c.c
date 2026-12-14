// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlXPathNodeSetCreate、xmlStrndup、xmlGetID、FUN_00067c64，操作全局量 LAB_0006a090、LAB_0006a13e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006a02c
// 地址：0x6a02c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0006a02c(undefined4 param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  uint uVar8;
  byte *pbVar9;

  if ((param_2 == (byte *)0x0) || (iVar2 = xmlXPathNodeSetCreate(0), iVar2 == 0)) {
    return 0;
  }
  uVar3 = (uint)*param_2;
  uVar6 = uVar3 - 9;
  uVar8 = uVar6 & 0xff;
  pbVar9 = param_2;
  if (uVar8 < 0x18) {
    do {
      if (-1 < (int)((0x800013U >> uVar8) << 0x1f)) goto LAB_0006a090;
      pbVar9 = pbVar9 + 1;
      uVar3 = (uint)*pbVar9;
      uVar6 = uVar3 - 9;
      uVar8 = uVar6 & 0xff;
    } while (uVar8 < 0x18);
  }
  if (uVar3 == 0) {
    return iVar2;
  }
LAB_0006a090:
  do {
    uVar8 = uVar3 & 0xdf;
    bVar7 = uVar3 != 0xd && (uVar8 != 0 && 1 < (uVar6 & 0xff));
    while (bVar7) {
      pbVar9 = pbVar9 + 1;
      uVar8 = (uint)*pbVar9;
      bVar7 = uVar8 != 0xd && ((*pbVar9 & 0xdf) != 0 && 1 < uVar8 - 9);
    }
    iVar4 = xmlStrndup(param_2,(int)pbVar9 - (int)param_2,uVar8,0,param_4);
    if (iVar4 != 0) {
      iVar5 = xmlGetID(param_1,iVar4);
      if (iVar5 != 0) {
        if (*(int *)(iVar5 + 4) == 2) {
          iVar5 = *(int *)(iVar5 + 0x14);
          if (iVar5 != 0) goto LAB_0006a13e;
        }
        else if (*(int *)(iVar5 + 4) == 1) {
LAB_0006a13e:
          FUN_00067c64(iVar2,iVar5);
        }
      }
      (*xmlFree)(iVar4);
    }
    bVar1 = *pbVar9;
    while( true ) {
      uVar3 = (uint)bVar1;
      uVar6 = uVar3 - 9;
      if (0x17 < (uVar6 & 0xff)) break;
      if (-1 < (int)((0x800013U >> (uVar6 & 0xff)) << 0x1f)) goto LAB_0006a12a;
      pbVar9 = pbVar9 + 1;
      bVar1 = *pbVar9;
    }
    if (uVar3 == 0) {
      return iVar2;
    }
LAB_0006a12a:
    param_2 = pbVar9;
  } while( true );
}
