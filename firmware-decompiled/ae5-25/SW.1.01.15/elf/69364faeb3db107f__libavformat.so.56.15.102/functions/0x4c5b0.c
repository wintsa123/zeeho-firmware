// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_read、memcmp、memmove、avio_r8、avio_feof，使用字符串 "time"，并访问全局量 DAT_000b7b60，根据条件分支处理。
// 名称：FUN_0004c5b0
// 地址：0x4c5b0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0004c5b0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  int iVar10;
  longlong lVar11;
  undefined4 uVar12;
  undefined1 auStack_8c [2];
  short local_8a;
  undefined1 uStack_88;
  undefined1 auStack_87 [20];
  undefined1 local_73;
  undefined1 auStack_70 [80];

  uVar5 = *(undefined4 *)(param_1 + 0x10);
  iVar6 = *(int *)(param_1 + 0xc);
  avio_read(uVar5,&uStack_88,0x16);
  while (iVar1 = memcmp(&uStack_88,&DAT_000b7b60,0x16), iVar1 != 0) {
    memmove(&uStack_88,auStack_87,0x15);
    local_73 = avio_r8(uVar5);
    iVar1 = avio_feof(uVar5);
    if (iVar1 != 0) {
      return 0xdfb9b0bb;
    }
  }
  *(undefined4 *)(iVar6 + 0x440) = 0;
  *(undefined4 *)(iVar6 + 0x20) = 0;
  *(undefined4 *)(iVar6 + 0x24) = 0;
  *(undefined4 *)(iVar6 + 0x470) = 0;
  *(undefined4 *)(iVar6 + 0x474) = 0;
  *(undefined4 *)(iVar6 + 0x460) = 0;
  *(undefined4 *)(iVar6 + 0x464) = 0;
  *(undefined4 *)(iVar6 + 0x450) = 0;
  *(undefined4 *)(iVar6 + 0x454) = 0;
  uVar12 = 1;
  lVar11 = avio_seek(uVar5);
  puVar3 = (undefined4 *)(iVar6 + 0x24);
  *(longlong *)(iVar6 + 0x480) = lVar11 + 4;
  do {
    puVar3 = puVar3 + 1;
    *puVar3 = 0xff000000;
  } while ((undefined4 *)(iVar6 + 0x424) != puVar3);
  puVar8 = auStack_70;
  iVar1 = FUN_0004bf6c(iVar6,uVar5,puVar8,puVar3,uVar12);
  if (iVar1 == 0xfffc) {
    iVar1 = avio_feof(uVar5);
    if (iVar1 != 0) {
      return 0xbebbb1b7;
    }
    iVar1 = FUN_0004c1c4(iVar6,uVar5,puVar8);
  }
  if (iVar1 != 2) {
    return 0xbebbb1b7;
  }
  iVar1 = avio_read(uVar5,auStack_8c,4);
  if (iVar1 != 4) {
    return 0xfffffffb;
  }
  avio_seek(uVar5,1,0xfffffffc,0xffffffff,1);
  if (local_8a == 3) {
    *(undefined4 *)(iVar6 + 0x43c) = 0;
  }
  else {
    iVar1 = FUN_0004bf6c(iVar6,uVar5,puVar8);
    if (iVar1 == 0xfffc) {
      iVar1 = avio_feof(uVar5);
      if (iVar1 != 0) {
        return 0xbebbb1b7;
      }
      iVar1 = FUN_0004c1c4(iVar6,uVar5,puVar8);
    }
    if (iVar1 != 0) {
      return 0xbebbb1b7;
    }
  }
  puVar3 = (undefined4 *)avformat_new_stream(param_1,0);
  if (puVar3 != (undefined4 *)0x0) {
    avpriv_set_pts_info(puVar3,0x3f,1,1000000);
    iVar4 = puVar3[2];
    uVar9 = *(undefined4 *)(iVar6 + 0x14);
    *(undefined4 *)(iVar6 + 0x444) = *puVar3;
    uVar5 = *(undefined4 *)(iVar6 + 0x18);
    uVar12 = *(undefined4 *)(iVar6 + 0x10);
    iVar1 = *(int *)(iVar6 + 0x43c);
    *(undefined4 *)(iVar4 + 0x30) = 0x28;
    *(undefined4 *)(iVar4 + 0x78) = uVar9;
    *(undefined4 *)(iVar4 + 0x7c) = uVar5;
    *(undefined4 *)(iVar4 + 0x318) = uVar12;
    *(undefined4 *)(iVar4 + 8) = 0;
    *(undefined4 *)(iVar4 + 0x34) = 0;
    if (iVar1 == 0) {
      return 0;
    }
    puVar3 = (undefined4 *)avformat_new_stream(param_1,0);
    if (puVar3 != (undefined4 *)0x0) {
      avpriv_set_pts_info(puVar3,0x20,1,*(undefined4 *)(iVar6 + 0x438));
      iVar1 = *(int *)(iVar6 + 0x434);
      iVar10 = *(int *)(iVar6 + 0x438);
      iVar4 = puVar3[2];
      *(undefined4 *)(iVar6 + 0x448) = *puVar3;
      if (iVar1 != 1) {
        puVar8 = (undefined1 *)0x3;
      }
      pcVar7 = *(char **)(iVar6 + 0x43c);
      *(undefined4 *)(iVar4 + 8) = 1;
      if (iVar1 == 1) {
        puVar8 = (undefined1 *)0x4;
      }
      iVar2 = *(int *)(iVar6 + 0x430);
      *(char **)(iVar4 + 0x30) = pcVar7;
      *(undefined4 *)(iVar4 + 0x34) = 0;
      *(int *)(iVar4 + 0x1a0) = iVar1;
      iVar6 = iVar2 * iVar10 * iVar1;
      *(int *)(iVar4 + 0x318) = iVar2;
      *(undefined1 **)(iVar4 + 0x1c0) = puVar8;
      *(undefined4 *)(iVar4 + 0x1c4) = 0;
      *(int *)(iVar4 + 0x19c) = iVar10;
      if (pcVar7 == "time") {
        iVar6 = iVar6 - (iVar6 >> 0x1f);
      }
      *(int *)(iVar4 + 0x1b0) = iVar2 * iVar1;
      if (pcVar7 == "time") {
        iVar6 = iVar6 >> 1;
      }
      *(int *)(iVar4 + 0x48) = iVar6;
      return 0;
    }
  }
  return 0xfffffff4;
}
