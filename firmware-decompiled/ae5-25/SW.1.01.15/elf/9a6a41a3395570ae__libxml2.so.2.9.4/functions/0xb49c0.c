// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000ac2dc、FUN_000b4688、FUN_000abf44、xmlStrEqual、xmlGetProp，使用字符串 "Element <grammar> has no <start> "，并访问全局量 LAB_000b4a54，根据条件分支处理。
// 名称：FUN_000b49c0
// 地址：0xb49c0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * FUN_000b49c0(int param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_5c;
  char acStack_48 [36];

  piVar2 = (int *)FUN_000ac2dc();
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar8 = *(int *)(param_1 + 0x18);
  *piVar2 = iVar8;
  if (iVar8 != 0) {
    iVar6 = *(int *)(iVar8 + 4);
    if (*(int *)(iVar8 + 4) == 0) {
      *(int **)(iVar8 + 4) = piVar2;
    }
    else {
      do {
        iVar7 = iVar6;
        iVar6 = *(int *)(iVar7 + 8);
      } while (iVar6 != 0);
      *(int **)(iVar7 + 8) = piVar2;
    }
  }
  *(int **)(param_1 + 0x18) = piVar2;
  FUN_000b4688(param_1,param_2);
  iVar6 = piVar2[3];
  *(int **)(param_1 + 0x18) = piVar2;
  if (iVar6 == 0) {
    FUN_000abf44(param_1,param_2,0x40f,"Element <grammar> has no <start>\n",0,0);
    iVar6 = piVar2[3];
    if (iVar6 == 0) {
      iVar6 = piVar2[6];
      goto joined_r0x000b4b94;
    }
  }
  if (*(int *)(iVar6 + 0x20) != 0) {
    bVar1 = false;
    local_5c = -1;
    iVar7 = iVar6;
    do {
      iVar5 = *(int *)(iVar7 + 4);
      if ((iVar5 == 0) || (*(int *)(iVar5 + 0x14) == 0)) {
LAB_000b4a54:
        FUN_000abf44(param_1,iVar5,0x453,"Internal error: start element not found\n",0,0);
LAB_000b4a66:
        if (bVar1) {
          FUN_000abf44(param_1,*(undefined4 *)(iVar7 + 4),0x41e,
                       "Some <start> element miss the combine attribute\n",0,0);
        }
        else {
          bVar1 = true;
        }
      }
      else {
        iVar5 = xmlStrEqual(*(undefined4 *)(*(int *)(iVar5 + 0x14) + 8),"start");
        if (iVar5 == 0) {
          iVar5 = *(int *)(iVar7 + 4);
          goto LAB_000b4a54;
        }
        iVar5 = xmlGetProp(*(undefined4 *)(*(int *)(iVar7 + 4) + 0x14),"combine");
        if (iVar5 == 0) goto LAB_000b4a66;
        iVar4 = xmlStrEqual(iVar5,"choice");
        if (iVar4 == 0) {
          iVar4 = xmlStrEqual(iVar5,"interleave");
          if (iVar4 == 0) {
            FUN_000abf44(param_1,*(undefined4 *)(iVar7 + 4),0x45a,
                         "<start> uses unknown combine value \'%s\'\'\n",iVar5,0);
          }
          else if (local_5c == 1) {
            FUN_000abf44(param_1,*(undefined4 *)(iVar7 + 4),0x450,
                         "<start> use both \'choice\' and \'interleave\'\n",0,0);
          }
          else {
            local_5c = 0;
          }
        }
        else if (local_5c == 0) {
          FUN_000abf44(param_1,*(undefined4 *)(iVar7 + 4),0x450,
                       "<start> use both \'choice\' and \'interleave\'\n",0,0);
        }
        else {
          local_5c = 1;
        }
        (*xmlFree)(iVar5);
      }
      iVar7 = *(int *)(iVar7 + 0x20);
    } while (iVar7 != 0);
    if (local_5c == -1) {
      puVar3 = (undefined4 *)FUN_000ac318(param_1,*(undefined4 *)(iVar6 + 4));
      if (puVar3 != (undefined4 *)0x0) {
LAB_000b4b1c:
        iVar6 = piVar2[3];
        iVar7 = *(int *)(param_1 + 0x38);
        *puVar3 = 0x13;
        puVar3[6] = iVar6;
        piVar2[3] = (int)puVar3;
        if (iVar7 == 0) {
          iVar6 = xmlHashCreate(10);
          *(int *)(param_1 + 0x38) = iVar6;
          if (iVar6 == 0) {
            FUN_000abf44(param_1,puVar3[1],0x416,"Failed to create interleaves hash table\n",0,0);
            goto LAB_000b4a9e;
          }
        }
        iVar6 = *(int *)(param_1 + 0x34);
        *(int *)(param_1 + 0x34) = iVar6 + 1;
        snprintf(acStack_48,0x20,"interleave%d",iVar6);
        iVar6 = xmlHashAddEntry(*(undefined4 *)(param_1 + 0x38),acStack_48,puVar3);
        if (iVar6 < 0) {
          FUN_000abf44(param_1,puVar3[1],0x416,"Failed to add %s to hash table\n",acStack_48,0);
        }
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_000ac318(param_1,*(undefined4 *)(iVar6 + 4));
      if (puVar3 != (undefined4 *)0x0) {
        if (local_5c == 0) goto LAB_000b4b1c;
        iVar6 = piVar2[3];
        *puVar3 = 0x11;
        puVar3[6] = iVar6;
        piVar2[3] = (int)puVar3;
      }
    }
  }
LAB_000b4a9e:
  iVar6 = piVar2[6];
joined_r0x000b4b94:
  if (iVar6 != 0) {
    xmlHashScan(iVar6,&LAB_000af0b8_1,param_1);
  }
  if (piVar2[7] != 0) {
    xmlHashScan(piVar2[7],&LAB_000adbcc_1,param_1);
  }
  *(int *)(param_1 + 0x18) = iVar8;
  return piVar2;
}
