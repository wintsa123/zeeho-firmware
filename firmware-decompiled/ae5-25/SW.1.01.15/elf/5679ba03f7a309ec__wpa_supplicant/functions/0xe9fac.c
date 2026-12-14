// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nlmsg_hdr、nlmsg_data、genlmsg_attrdata、genlmsg_attrlen、nla_parse，使用字符串 ".tmp"，并访问全局量 DAT_0017226a，根据条件分支处理。
// 名称：FUN_000e9fac
// 地址：0xe9fac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint * FUN_000e9fac(int param_1,undefined4 param_2)

{
  longlong lVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  size_t __n;
  void *__src;
  size_t __n_00;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  size_t sVar12;
  void *pvVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  undefined8 uVar17;
  timespec local_53c;
  undefined1 auStack_534 [4];
  int local_530;
  int local_52c;
  int local_528;
  int local_524;
  int local_520;
  int local_51c;
  int local_518;
  int local_514;
  int local_510;
  int local_50c;
  int local_508;
  int local_500;
  int local_4f8;
  int local_4f0;
  int local_4ec;
  undefined1 auStack_4e0 [188];
  int local_424;

  nlmsg_hdr(param_2);
  uVar3 = nlmsg_data();
  uVar4 = genlmsg_attrdata(uVar3,0);
  uVar3 = genlmsg_attrlen(uVar3,0);
  nla_parse(auStack_4e0,0x12d,uVar4,uVar3,0);
  if ((local_424 != 0) &&
     (iVar5 = nla_parse_nested(auStack_534,0x14,local_424,&DAT_0017226a), iVar5 == 0)) {
    if (local_51c == 0) {
      pvVar6 = (void *)0x0;
      __n = 0;
    }
    else {
      pvVar6 = (void *)nla_data(local_51c);
      __n = nla_len(local_51c);
    }
    if (local_508 == 0) {
      __src = (void *)0x0;
      __n_00 = 0;
    }
    else {
      __src = (void *)nla_data(local_508);
      __n_00 = nla_len(local_508);
    }
    if (pvVar6 == (void *)0x0) {
      pvVar13 = __src;
      sVar12 = __n_00;
    }
    else {
      pvVar13 = pvVar6;
      sVar12 = __n;
    }
    if (*(int *)(param_1 + 0x314) == 0) {
LAB_000ea08a:
      puVar8 = (uint *)FUN_000252ba(__n + 0x50 + __n_00);
      if (puVar8 != (uint *)0x0) {
        if (local_530 != 0) {
          puVar9 = (uint *)nla_data();
          puVar8[1] = *puVar9;
          *(short *)(puVar8 + 2) = (short)puVar9[1];
        }
        if (local_52c != 0) {
          uVar10 = nla_get_u32();
          puVar8[3] = uVar10;
        }
        if (local_524 != 0) {
          uVar2 = nla_get_u16();
          *(undefined2 *)(puVar8 + 4) = uVar2;
        }
        if (local_520 != 0) {
          uVar2 = nla_get_u16();
          *(undefined2 *)((int)puVar8 + 0x12) = uVar2;
        }
        uVar10 = *puVar8;
        *puVar8 = uVar10 | 2;
        if (local_518 == 0) {
          if (local_514 == 0) {
            uVar10 = uVar10 | 7;
          }
          else {
            uVar11 = nla_get_u8();
            uVar10 = *puVar8 | 1;
            puVar8[7] = uVar11;
          }
        }
        else {
          iVar5 = nla_get_u32();
          puVar8[7] = iVar5 / 100;
          uVar10 = *puVar8 | 9;
        }
        *puVar8 = uVar10;
        if (local_528 != 0) {
          uVar17 = nla_get_u64();
          *(undefined8 *)(puVar8 + 8) = uVar17;
        }
        if (local_500 != 0) {
          uVar17 = nla_get_u64();
          uVar10 = (uint)((ulonglong)uVar17 >> 0x20);
          bVar16 = uVar10 <= puVar8[9];
          if (puVar8[9] == uVar10) {
            bVar16 = (uint)uVar17 <= puVar8[8];
          }
          if (!bVar16) {
            *(undefined8 *)(puVar8 + 8) = uVar17;
          }
        }
        if (local_50c != 0) {
          uVar10 = nla_get_u32();
          puVar8[10] = uVar10;
        }
        if ((local_4f8 != 0) && (iVar5 = clock_gettime(7,&local_53c), iVar5 == 0)) {
          lVar1 = nla_get_u64(local_4f8);
          lVar1 = ((longlong)local_53c.tv_sec * 1000000000 + (longlong)local_53c.tv_nsec) - lVar1;
          uVar10 = FUN_000ec288((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),".tmp",0);
          puVar8[10] = uVar10;
        }
        puVar9 = puVar8 + 0x14;
        puVar8[0x12] = __n;
        if (pvVar6 != (void *)0x0) {
          pvVar6 = memcpy(puVar9,pvVar6,__n);
          puVar9 = (uint *)((int)pvVar6 + __n);
        }
        puVar8[0x13] = __n_00;
        if (__src != (void *)0x0) {
          memcpy(puVar9,__src,__n_00);
        }
        if ((local_510 != 0) && (iVar5 = nla_get_u32(), iVar5 == 1)) {
          *puVar8 = *puVar8 | 0x20;
        }
        if (local_4f0 == 0) {
          return puVar8;
        }
        if (local_4ec == 0) {
          return puVar8;
        }
        uVar17 = nla_get_u64();
        *(undefined8 *)(puVar8 + 0xe) = uVar17;
        puVar9 = (uint *)nla_data(local_4ec);
        puVar8[0x10] = *puVar9;
        *(short *)(puVar8 + 0x11) = (short)puVar9[1];
        return puVar8;
      }
    }
    else {
      iVar5 = FUN_000c45b4(pvVar13,sVar12,0);
      if (iVar5 != 0) {
        iVar14 = *(int *)(param_1 + 0x318);
        for (iVar15 = 0; iVar15 != iVar14; iVar15 = iVar15 + 1) {
          pvVar13 = (void *)(iVar15 * 0x24 + *(int *)(param_1 + 0x314));
          if (((uint)*(byte *)(iVar5 + 1) == *(uint *)((int)pvVar13 + 0x20)) &&
             (iVar7 = memcmp((void *)(iVar5 + 2),pvVar13,(uint)*(byte *)(iVar5 + 1)), iVar7 == 0))
          goto LAB_000ea08a;
        }
      }
    }
  }
  return (uint *)0x0;
}
