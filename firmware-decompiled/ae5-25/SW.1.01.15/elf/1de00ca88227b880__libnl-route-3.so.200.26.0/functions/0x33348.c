// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 nla_parse_nested、nla_len、nla_get_u32、nla_memcpy、nla_get_u8，操作全局量 DAT_00071510、LAB_0003343a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00033348
// 地址：0x33348
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_00033348(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  char cVar12;
  undefined1 auStack_44 [4];
  int local_40;
  int local_3c;
  int local_38;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;

  iVar2 = nla_parse_nested(auStack_44,8,param_2,&DAT_00071510);
  cVar12 = true;
  if (iVar2 < 0) {
    return iVar2;
  }
  if (local_3c != 0) {
    uVar3 = nla_len();
    cVar12 = (uVar3 & 4) != 0;
    if ((uVar3 & 3) != 0) {
      return -0x16;
    }
  }
  if (local_38 != 0) {
    uVar3 = nla_len();
    cVar12 = (uVar3 & 8) != 0;
    if ((uVar3 & 7) != 0) {
      return -0x16;
    }
  }
  if (local_2c != 0) {
    uVar3 = nla_len();
    cVar12 = (uVar3 & 8) != 0;
    if ((uVar3 & 7) != 0) {
      return -0x16;
    }
  }
  if (local_40 != 0) {
    uVar4 = nla_get_u32();
    *param_3 = uVar4;
  }
  if (local_30 != 0) {
    cVar12 = (undefined4 *)0xfffffffb < param_3;
    nla_memcpy(param_3 + 1,local_30,0x10);
  }
  if (local_3c != 0) {
    nla_memcpy(param_3 + 5,local_3c,0xcc);
  }
  if (local_28 != 0) {
    nla_memcpy(param_3 + 0x38,local_28,0x10);
  }
  if (local_24 != 0) {
    uVar1 = nla_get_u8();
    *(undefined1 *)(param_3 + 0x3c) = uVar1;
  }
  if (local_38 != 0) {
    puVar5 = (undefined4 *)nla_data();
    uVar6 = nla_len(local_38);
    uVar3 = uVar6 + 7 & (int)uVar6 >> 0x20;
    if (cVar12 == '\0') {
      uVar3 = uVar6;
    }
    iVar2 = (int)uVar3 >> 3;
    if ((int)uVar6 < 0x100) {
      if (0x24 < iVar2) {
        iVar2 = 0x25;
      }
      if ((int)uVar6 < 0x10) goto LAB_0003343a;
      puVar11 = &UNK_000542e8;
    }
    else if ((local_2c == 0) || (iVar7 = nla_len(), 5 < iVar7)) {
      if (0x24 < iVar2) {
        iVar2 = 0x25;
      }
      puVar11 = &UNK_00054310;
    }
    else {
      puVar11 = &UNK_000542e8;
      if (0x24 < iVar2) {
        iVar2 = 0x25;
      }
    }
    puVar10 = puVar11;
    do {
      puVar9 = puVar10 + (2 - (int)puVar11);
      puVar10 = puVar10 + 1;
      rtnl_link_set_stat(param_1,*puVar10,puVar5[2],puVar5[3]);
      puVar5 = puVar5 + 2;
    } while ((int)puVar9 < iVar2);
  }
LAB_0003343a:
  if (local_2c != 0) {
    puVar5 = (undefined4 *)nla_data();
    uVar6 = nla_len(local_2c);
    uVar3 = uVar6 + 7 & (int)uVar6 >> 0x20;
    if (uVar6 < 0xfffffff9) {
      uVar3 = uVar6;
    }
    iVar2 = (int)uVar3 >> 3;
    if (5 < iVar2) {
      iVar2 = 6;
    }
    if (0xf < (int)uVar6) {
      iVar7 = 1;
      do {
        iVar8 = iVar7 + 0x34;
        iVar7 = iVar7 + 1;
        rtnl_link_set_stat(param_1,iVar8,puVar5[2],puVar5[3]);
        puVar5 = puVar5 + 2;
      } while (iVar7 < iVar2);
    }
  }
  return 0;
}
