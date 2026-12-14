// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00014e26、FUN_00031a66、FUN_00030fde、FUN_0001c11c、FUN_0003148e，使用字符串 "\t_services"，并访问全局量 DAT_00041d0b，根据条件分支处理。
// 名称：FUN_0001c1c4
// 地址：0x1c1c4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_0001c1c4(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,char *param_6,short param_7,ushort *param_8,ushort param_9,
                undefined4 param_10,int param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,uint param_15)

{
  undefined4 uVar1;
  int iVar2;
  size_t sVar3;
  ushort *__dest;
  uint __n;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *__src;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  byte local_128;
  undefined1 auStack_127 [259];

  __n = (uint)param_9;
  *(undefined1 *)(param_2 + 2) = 0;
  if ((param_15 & 4) == 0) {
    uVar4 = 2;
  }
  else {
    uVar4 = 0x20;
  }
  param_2[3] = 0;
  param_2[7] = param_15;
  *param_2 = param_13;
  param_2[1] = param_14;
  param_2[4] = param_11;
  param_2[5] = param_10;
  uVar1 = FUN_00014e26(param_12,param_15);
  FUN_00031a66(param_2 + 8,0,param_12,0xc,0x1194,4,uVar1,0x1c011,param_2);
  puVar9 = param_2 + 0x1ca;
  FUN_00031a66(param_2 + 0xe9,0,param_12,0xc,0x1194,8,uVar1,0x1c011,param_2);
  if ((int)(param_15 << 0x1c) < 0) {
    *(undefined1 *)((int)param_2 + 0x3ef) = 1;
  }
  iVar2 = FUN_00030fde(param_4,&DAT_00041d0b);
  if (iVar2 == 0) {
    uVar5 = 0x78;
  }
  else {
    uVar5 = 10;
  }
  FUN_00031a66(puVar9,0,param_12,0x21,uVar5,uVar4,uVar1,0x1c011,param_2);
  puVar6 = param_2 + 0x2ab;
  FUN_00031a66(puVar6,0,param_12,0x10,0x1194,2,uVar1,0x1c011,param_2);
  if (param_7 == 0) {
    iVar2 = FUN_0001c11c(param_1,puVar9,param_3,param_4,param_5,0,param_12,&LAB_0001393c_1,param_2,
                         param_15);
    return iVar2;
  }
  if (*(ushort *)param_2[0x2b4] < __n) {
    *(ushort *)param_2[0x2b4] = param_9;
  }
  iVar2 = FUN_0003148e(param_2 + 0x66,"\t_services",&DAT_0004c431,param_5);
  if ((iVar2 != 0) && (iVar2 = FUN_0003148e(param_2 + 0x147,0,param_4,param_5), iVar2 != 0)) {
    __src = param_2 + 0x228;
    iVar2 = FUN_0003148e(__src,param_3,param_4,param_5);
    if (iVar2 != 0) {
      sVar3 = FUN_000310a8(param_2[0x1d2],param_2[0x1d2] + 0x100);
      if (sVar3 < 0x101) {
        memcpy(param_2 + 0x309,(void *)param_2[0x1d2],sVar3);
      }
      else {
        *(undefined1 *)(param_2 + 0x309) = 0;
      }
      sVar3 = FUN_000310a8(param_2[0xf1],param_2[0xf1] + 0x100);
      if (sVar3 < 0x101) {
        memcpy((void *)(param_2[0x11] + 4),(void *)param_2[0xf1],sVar3);
      }
      else {
        *(undefined1 *)(param_2[0x11] + 4) = 0;
      }
      sVar3 = FUN_000310a8(param_2[0x1d2],param_2[0x1d2] + 0x100);
      if (sVar3 < 0x101) {
        memcpy((void *)(param_2[0xf2] + 4),(void *)param_2[0x1d2],sVar3);
      }
      else {
        *(undefined1 *)(param_2[0xf2] + 4) = 0;
      }
      param_2[0xf5] = puVar9;
      param_2[0xf6] = puVar6;
      for (iVar2 = 0; iVar2 != param_11; iVar2 = iVar2 + 1) {
        iVar7 = iVar2 * 900;
        iVar8 = *(int *)(param_2[5] + iVar7 + 0x20);
        sVar3 = FUN_000310a8(iVar8,iVar8 + 0x100);
        if (sVar3 < 0x101) {
          memcpy(&local_128,*(void **)(param_2[5] + iVar7 + 0x20),sVar3);
        }
        else {
          local_128 = 0;
        }
        auStack_127[local_128] = 0;
        FUN_000312c0(&local_128,param_4);
        FUN_00031a66(param_2[5] + iVar7,0,param_12,0xc,0x1194,8,uVar1,0x1c011,param_2);
        iVar8 = FUN_0003148e(param_2[5] + iVar7 + 0x178,0,&local_128,param_5);
        if (iVar8 == 0) {
          return -0x10004;
        }
        sVar3 = FUN_000310a8(__src,param_2 + 0x268);
        if (sVar3 < 0x101) {
          memcpy((void *)(*(int *)(param_2[5] + iVar7 + 0x24) + 4),__src,sVar3);
        }
        else {
          *(undefined1 *)(*(int *)(param_2[5] + iVar7 + 0x24) + 4) = 0;
        }
        *(undefined4 **)(param_2[5] + iVar7 + 0x30) = puVar9;
        *(undefined4 **)(iVar7 + param_2[5] + 0x34) = puVar6;
      }
      if ((char *)param_2[6] != (char *)0x0) {
        sVar3 = strlen((char *)param_2[6]);
        if (param_2[0xf4] != 0) {
          FUN_0003cd9c(0,
                       "SetAnonInfoSRS: Freeing AnonInfo for PTR record %##s, should have been freed already"
                       ,param_2[0xf1]);
          FUN_0003d978(param_2[0xf4]);
        }
        uVar4 = FUN_0003d76e(param_2[0xf1],param_2[6],sVar3,0);
        param_2[0xf4] = uVar4;
        for (iVar2 = 0; iVar2 < param_11; iVar2 = iVar2 + 1) {
          iVar8 = iVar2 * 900;
          if (*(int *)(param_2[5] + iVar8 + 0x2c) != 0) {
            FUN_0003cd9c(0,
                         "SetAnonInfoSRS: Freeing AnonInfo for subtype record %##s, should have been freed already"
                         ,*(undefined4 *)(param_2[5] + iVar8 + 0x20));
            FUN_0003d978(*(undefined4 *)(param_2[5] + iVar8 + 0x2c));
          }
          iVar7 = param_2[5];
          uVar4 = FUN_0003d76e(*(undefined4 *)(iVar8 + iVar7 + 0x20),param_2[6],sVar3,0);
          *(undefined4 *)(iVar8 + iVar7 + 0x2c) = uVar4;
        }
      }
      *(undefined2 *)(param_2[0x1d3] + 4) = 0;
      *(undefined2 *)(param_2[0x1d3] + 6) = 0;
      *(short *)(param_2[0x1d3] + 8) = param_7;
      if ((param_6 == (char *)0x0) || (*param_6 == '\0')) {
        *(undefined1 *)(param_2 + 0x1dc) = 1;
        *(undefined1 *)(param_2[0x1d3] + 10) = 0;
      }
      else {
        sVar3 = FUN_000310a8(param_6,param_6 + 0x100);
        if (sVar3 < 0x101) {
          memcpy((void *)(param_2[0x1d3] + 10),param_6,sVar3);
        }
        else {
          *(undefined1 *)(param_2[0x1d3] + 10) = 0;
        }
      }
      if (param_8 == (ushort *)0x0) {
        *(undefined2 *)(param_2 + 0x2af) = 0;
      }
      else {
        __dest = (ushort *)param_2[0x2b4] + 2;
        if (__dest != param_8) {
          *(ushort *)(param_2 + 0x2af) = param_9;
          if (*(ushort *)param_2[0x2b4] < __n) {
            return -0x10004;
          }
          memcpy(__dest,param_8,__n);
        }
      }
      param_2[0x2b9] = puVar9;
      FUN_00033258(param_1,"mDNS_RegisterService");
      iVar2 = FUN_00018e04(param_1,puVar9);
      if (iVar2 != 0) {
        FUN_0003330c(param_1,"mDNS_RegisterService");
        return iVar2;
      }
      iVar2 = FUN_00018e04(param_1,puVar6);
      if (iVar2 == 0) {
        iVar2 = FUN_00018e04(param_1,param_2 + 8);
      }
      for (iVar8 = 0; iVar8 != param_11; iVar8 = iVar8 + 1) {
        if (iVar2 == 0) {
          iVar2 = FUN_00018e04(param_1,iVar8 * 900 + param_2[5]);
        }
      }
      if (iVar2 == 0) {
        iVar2 = FUN_00018e04(param_1,param_2 + 0xe9);
      }
      FUN_0003330c(param_1,"mDNS_RegisterService");
      if (iVar2 == 0) {
        return 0;
      }
      FUN_0001bf40(param_1,param_2,0);
      return iVar2;
    }
  }
  return -0x10004;
}
