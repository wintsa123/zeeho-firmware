// 功能：实现 tx_allowed_sdio_8821c：处理相关业务逻辑；调用 FUN_000c9744，使用字符串 "[TRACE]%s ===> "，并访问全局量 LAB_000c9b7e，按多分支选择处理路径。
// 名称：tx_allowed_sdio_8821c
// 地址：0xc9ab0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool tx_allowed_sdio_8821c(undefined4 *param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  bool bVar15;
  ushort *local_48;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  (**(code **)(param_1[0x4b] + 0x6c))(param_1[0x48],0,3,"[TRACE]%s ===>\n","tx_allowed_sdio_8821c");
  if (param_1[0x3f] == 0) {
    (**(code **)(param_1[0x4b] + 0x6c))(param_1[0x48],0,1,"[ERR]halmac allocate Macid_map Fail!!\n")
    ;
    return (bool)4;
  }
  (**(code **)(param_1[0x4b] + 0x54))(param_1[0x48],param_1[0x3f],0,param_1[0x40]);
  uVar12 = (param_2[1] & 0x1fff) >> 8;
  switch(uVar12) {
  case 0:
  case 3:
    uVar4 = param_1[2];
    break;
  case 1:
  case 2:
    uVar4 = param_1[3];
    break;
  case 4:
  case 5:
    uVar4 = param_1[1];
    break;
  case 6:
  case 7:
    uVar4 = *param_1;
    break;
  default:
    (**(code **)(param_1[0x4b] + 0x6c))(param_1[0x48],0,1,"[ERR]Qsel is out of range: %d\n",uVar12);
    return (bool)0x23;
  case 0x10:
  case 0x13:
    local_48 = (ushort *)(param_1 + 0x3b);
    goto LAB_000c9b7e;
  case 0x11:
    uVar4 = param_1[5];
    break;
  case 0x12:
    uVar4 = param_1[4];
  }
  switch(uVar4) {
  case 0:
    local_48 = (ushort *)(param_1 + 0x3d);
    break;
  case 1:
    local_48 = (ushort *)(param_1 + 0x3c);
    break;
  case 2:
    local_48 = (ushort *)((int)param_1 + 0xee);
    break;
  case 3:
    local_48 = (ushort *)(param_1 + 0x3b);
    break;
  default:
    (**(code **)(param_1[0x4b] + 0x6c))(param_1[0x48],0,1,"[ERR]DmaMapping is out of range\n");
    return (bool)0x24;
  }
LAB_000c9b7e:
  uVar5 = (uint)*(byte *)((int)param_2 + 0x1f);
  uVar6 = uVar5;
  if (uVar5 == 0) {
    uVar6 = 1;
  }
  bVar9 = 0;
  uVar11 = 0;
  uVar2 = 0;
  puVar3 = param_2;
  do {
    uVar7 = puVar3[1] & 0x7f;
    uVar8 = (puVar3[1] & 0x1fff) >> 8;
    if (uVar12 == uVar8) {
      if (*(char *)(param_1[0x3f] + uVar7) == '\0') {
        *(undefined1 *)(param_1[0x3f] + uVar7) = 1;
        bVar9 = bVar9 + 1;
      }
    }
    else {
      switch(uVar8) {
      case 0:
        if (uVar12 != 3) goto switchD_000c9cae_caseD_10;
        break;
      case 1:
        if (uVar12 != 2) goto switchD_000c9cae_caseD_10;
        break;
      case 2:
        if (uVar12 != 1) goto switchD_000c9cae_caseD_10;
        break;
      case 3:
        if (uVar12 != 0) goto switchD_000c9cae_caseD_10;
        break;
      case 4:
        if (uVar12 != 5) goto switchD_000c9cae_caseD_10;
        break;
      case 5:
        if (uVar12 != 4) goto switchD_000c9cae_caseD_10;
        break;
      case 6:
        if (uVar12 != 7) goto switchD_000c9cae_caseD_10;
        break;
      case 7:
        if (uVar12 != 6) goto switchD_000c9cae_caseD_10;
        break;
      default:
        (**(code **)(param_1[0x4b] + 0x6c))(param_1[0x48],0,1,"[ERR]Qsel is out of range\n");
        return (bool)0x23;
      case 0x10:
      case 0x11:
      case 0x12:
      case 0x13:
switchD_000c9cae_caseD_10:
        (**(code **)(param_1[0x4b] + 0x6c))(param_1[0x48],0,1,"[ERR]Multi-Qsel is not allowed\n");
        (**(code **)(param_1[0x4b] + 0x6c))(param_1[0x48],0,1,"[ERR]qsel = %d, %d\n",uVar12,uVar8);
        return (bool)0x23;
      }
      if (*(char *)(param_1[0x3f] + uVar7 + 0x80) == '\0') {
        *(undefined1 *)(param_1[0x3f] + uVar7 + 0x80) = 1;
        bVar9 = bVar9 + 1;
      }
    }
    uVar7 = *puVar3;
    uVar8 = ((uVar7 & 0xffffff) >> 0x10) + (uVar7 & 0xffff);
    uVar11 = uVar11 + (uint)((uVar8 & 0x7f) != 0) + (uVar8 >> 7);
    puVar3 = (uint *)((int)puVar3 +
                     ((uint)(byte)(*(char *)((int)puVar3 + 7) << 3) + (uVar7 & 0xffff) + 0x37 &
                     0xfffffff8));
    uVar2 = uVar2 + 1;
  } while (uVar6 != uVar2);
  uVar12 = (param_2[1] & 0x1fff) >> 8;
  if (uVar12 == 0x13 || uVar12 == 0x10) {
    return uVar12 != 0x13 && uVar12 != 0x10;
  }
  iVar13 = 10;
  while ((uint)*local_48 + (uint)*(ushort *)((int)param_1 + 0xf2) <= uVar11) {
    iVar10 = param_1[0x4a];
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    (**(code **)(param_1[0x4b] + 0x6c))
              (param_1[0x48],0,3,"[TRACE]%s ===>\n","update_sdio_free_page_8821c");
    (**(code **)(iVar10 + 0xe4))(param_1,0x10250020,0xc,&local_34);
    *(ushort *)(param_1 + 0x3b) = (ushort)local_34 & 0xfff;
    *(ushort *)((int)param_1 + 0xee) = (ushort)((uint)local_34 >> 0x10) & 0xfff;
    *(ushort *)(param_1 + 0x3c) = (ushort)local_30 & 0xfff;
    *(ushort *)((int)param_1 + 0xf2) = (ushort)((uint)local_30 >> 0x10) & 0xfff;
    *(ushort *)(param_1 + 0x3d) = (ushort)local_2c & 0xfff;
    *(char *)((int)param_1 + 0xf6) = (char)((uint)local_2c >> 0x10);
    *(char *)((int)param_1 + 0xf7) = (char)((uint)local_2c >> 0x18);
    (**(code **)(param_1[0x4b] + 0x6c))
              (param_1[0x48],0,3,"[TRACE]%s <===\n","update_sdio_free_page_8821c");
    iVar13 = iVar13 + -1;
    if (iVar13 == 0) {
      return (bool)0x37;
    }
  }
  if ((param_2[1] >> 8 & 0x18) == 0) {
    bVar15 = 7 < bVar9;
    bVar14 = bVar9 == 8;
    if (8 < bVar9) {
      bVar15 = 0x1f < uVar5;
      bVar14 = uVar5 == 0x20;
    }
    if (bVar15 && !bVar14) {
      (**(code **)(param_1[0x4b] + 0x6c))
                (param_1[0x48],0,2,"[WARN]txagg num %d > oqt entry\n",uVar6);
      (**(code **)(param_1[0x4b] + 0x6c))(param_1[0x48],0,2,"[WARN]macid cnt %d > acq max\n",bVar9);
    }
    iVar13 = 10;
    do {
      if (bVar9 <= *(byte *)(param_1 + 0x3e)) {
        *(byte *)(param_1 + 0x3e) = *(byte *)(param_1 + 0x3e) - bVar9;
        goto LAB_000c9e24;
      }
      if (uVar6 <= *(byte *)((int)param_1 + 0xf6)) {
        *(undefined1 *)(param_1 + 0x3e) = 0;
        *(byte *)((int)param_1 + 0xf6) = *(byte *)((int)param_1 + 0xf6) - (char)uVar6;
        goto LAB_000c9e24;
      }
      FUN_000c9744(param_1);
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
  }
  else {
    if (1 < ((param_2[1] & 0x1fff) >> 8) - 0x11) {
LAB_000c9e24:
      uVar1 = *local_48;
      if (uVar1 < uVar11) {
        *(ushort *)((int)param_1 + 0xf2) = (uVar1 + *(short *)((int)param_1 + 0xf2)) - (short)uVar11
        ;
        *local_48 = 0;
      }
      else {
        *local_48 = uVar1 - (short)uVar11;
      }
      (**(code **)(param_1[0x4b] + 0x6c))
                (param_1[0x48],0,3,"[TRACE]%s <===\n","tx_allowed_sdio_8821c");
      return false;
    }
    if (0x20 < uVar5) {
      (**(code **)(param_1[0x4b] + 0x6c))
                (param_1[0x48],0,2,"[WARN]tx_agg_num %d > oqt entry\n",uVar6);
    }
    iVar13 = 10;
    do {
      if (uVar6 <= *(byte *)((int)param_1 + 0xf7)) {
        *(byte *)((int)param_1 + 0xf7) = *(byte *)((int)param_1 + 0xf7) - (char)uVar6;
        goto LAB_000c9e24;
      }
      FUN_000c9744(param_1);
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
  }
  (**(code **)(param_1[0x4b] + 0x6c))(param_1[0x48],0,2,"[WARN]oqt buffer full!!\n");
  return (bool)0x5a;
}
