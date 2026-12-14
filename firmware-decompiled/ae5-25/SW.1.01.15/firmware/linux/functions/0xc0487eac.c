// 功能：扫描分配空闲 swap 槽：先尝试 SSD cluster 路径，再自 si->cluster_next 起扫描 swap_map，跳过坏槽/不可用 cluster，分配后更新 swap_map、cluster 信息与 next 指针，返回偏移或 0。
// 名称：scan_swap_map
// 地址：0xc0487eac
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint scan_swap_map(int *param_1,undefined1 param_2)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  undefined1 *puVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  byte in_Q;
  uint in_cpsr;
  uint uStack_28;
  uint uStack_24;

  uStack_28 = param_1[0x16];
  *param_1 = *param_1 + 0x800;
  uStack_24 = uStack_28;
  if (param_1[0xf] == 0) {
    iVar6 = param_1[0x17];
    iVar11 = 0x100;
    param_1[0x17] = iVar6 + -1;
    iVar9 = 0;
    if (iVar6 == 0) {
      uVar10 = param_1[0x14] - param_1[0x15];
      uVar7 = uVar10;
      if (uVar10 < 0x100) {
        uVar7 = 0xff;
      }
      iVar11 = 0x100;
      if (uVar10 < 0x100) {
        param_1[0x17] = uVar7;
      }
      else {
        uStack_28 = param_1[0x12];
        uVar7 = param_1[0x13];
        iVar11 = 0x100;
        uVar10 = uStack_28 + 0xff;
        uStack_24 = uStack_28;
        if (uVar10 <= uVar7) {
          do {
            if (*(char *)(param_1[0xe] + uStack_28) == '\0') {
              if (uVar10 == uStack_28) {
                param_1[0x17] = 0xff;
                uStack_28 = uStack_28 - 0xff;
                iVar9 = param_1[0xf];
                param_1[0x16] = uStack_28;
                goto joined_r0xc0487eea;
              }
            }
            else {
              uVar10 = uStack_28 + 0x100;
            }
            iVar11 = iVar11 + -1;
            if (iVar11 < 0) {
              _cond_resched();
              iVar11 = 0x100;
              uVar7 = param_1[0x13];
            }
            uStack_28 = uStack_28 + 1;
          } while (uVar10 <= uVar7);
        }
        iVar9 = param_1[0xf];
        param_1[0x17] = 0xff;
        uStack_28 = uStack_24;
      }
    }
  }
  else {
    scan_swap_map_try_ssd_cluster(param_1,&uStack_28,&uStack_24);
    iVar11 = 0x100;
    iVar9 = param_1[0xf];
  }
joined_r0xc0487eea:
  do {
    if ((iVar9 == 0) || ((int)((uint)*(byte *)((int)param_1 + 0x43) << 0x1e) < 0)) {
LAB_c0487eee:
      iVar9 = *param_1;
    }
    else {
      do {
        if (((param_1[0x10] & 0xffffffU) == uStack_28 >> 8) ||
           (-1 < (int)((uint)*(byte *)(param_1[0xf] + (uStack_28 >> 8) * 4 + 3) << 0x1f)))
        goto LAB_c0487eee;
        *(undefined4 *)param_1[0x18] = 0x2000000;
        scan_swap_map_try_ssd_cluster(param_1,&uStack_28,&uStack_24);
      } while (-1 < (int)((uint)*(byte *)((int)param_1 + 0x43) << 0x1e));
      iVar9 = *param_1;
    }
    if ((-1 < iVar9 << 0x1e) || (uVar7 = param_1[0x13], uVar7 == 0)) goto LAB_c048805a;
    if (uVar7 < uStack_28) {
      uStack_28 = param_1[0x12];
      uStack_24 = uStack_28;
    }
    puVar4 = (undefined1 *)(param_1[0xe] + uStack_28);
    cVar2 = *(char *)(param_1[0xe] + uStack_28);
    if ((_DAT_c084320c <= _DAT_c0843208 * 2) || (cVar2 != '@')) {
      if (cVar2 == '\0') {
        if (param_1[0x12] == uStack_28) {
          param_1[0x12] = uStack_28 + 1;
        }
        if (uVar7 == uStack_28) {
          param_1[0x13] = uVar7 - 1;
        }
        iVar9 = param_1[0x15];
        param_1[0x15] = iVar9 + 1;
        if (iVar9 + 1 == param_1[0x14]) {
          param_1[0x12] = param_1[0xd];
          param_1[0x13] = 0;
          plist_del(param_1 + 7,&DAT_c081969c);
          puVar4 = (undefined1 *)(param_1[0xe] + uStack_28);
        }
        *puVar4 = param_2;
        inc_cluster_info_page(param_1,param_1[0xf],uStack_28);
        *param_1 = *param_1 + -0x800;
        param_1[0x16] = uStack_28 + 1;
        return uStack_28;
      }
LAB_c0487f2a:
      do {
        do {
          uStack_28 = uStack_28 + 1;
          if ((uint)param_1[0x13] < uStack_28) {
            uStack_28 = param_1[0x12];
            uVar7 = uStack_24;
            if (uStack_24 <= uStack_28) goto LAB_c04880be;
            goto LAB_c0488080;
          }
          if ((*(char *)(param_1[0xe] + uStack_28) == '\0') ||
             (_DAT_c0843208 * 2 < _DAT_c084320c && *(char *)(param_1[0xe] + uStack_28) == '@'))
          goto LAB_c0488004;
          iVar11 = iVar11 + -1;
        } while (-1 < iVar11);
        _cond_resched();
        iVar11 = 0x100;
      } while( true );
    }
    puVar5 = (uint *)pagecache_get_page(&UNK_c0818e90 + (*(byte *)(param_1 + 0xc) & 0x7f) * 0x44,
                                        uStack_28 & 0x1ffffff,0);
    if (puVar5 == (uint *)0x0) goto LAB_c0487f2a;
    uVar7 = puVar5[5];
    iVar9 = uVar7 << 0x1f;
    if (iVar9 < 0) {
      puVar8 = (uint *)(uVar7 - 1);
    }
    else {
      puVar8 = puVar5;
    }
    bVar1 = (iVar9 < 0) << 4 | (iVar9 == 0) << 3 | ((uVar7 & 2) != 0) << 2 | in_Q;
    disableIRQinterrupts();
    uVar10 = *puVar8;
    *puVar8 = uVar10 | 1;
    uVar7 = in_cpsr & 0xffffff00;
    in_Q = (in_cpsr >> 0x1b & 1) != 0;
    if ((~uVar10 & 1) == 0) {
      iVar9 = 0;
      in_cpsr = uVar7;
    }
    else {
      iVar9 = try_to_free_swap(puVar5,(uint)bVar1 << 0x1b);
      unlock_page(puVar5);
      in_cpsr = uVar7;
    }
    if ((int)(puVar5[5] << 0x1f) < 0) {
      puVar5 = (uint *)(puVar5[5] - 1);
    }
    puVar8 = puVar5 + 4;
    HintPreloadData(puVar8);
    do {
      ExclusiveAccess(puVar8);
      uVar7 = *puVar8;
      bVar3 = (bool)hasExclusiveAccess(puVar8);
    } while (!bVar3);
    *puVar8 = uVar7 - 1;
    if (uVar7 - 1 == 0) {
      __put_page(puVar5);
    }
    if (iVar9 == 0) goto LAB_c0487f2a;
LAB_c0488004:
    iVar9 = param_1[0xf];
  } while( true );
LAB_c0488080:
  if ((*(char *)(param_1[0xe] + uStack_28) == '\0') ||
     (_DAT_c0843208 * 2 < _DAT_c084320c && *(char *)(param_1[0xe] + uStack_28) == '@'))
  goto LAB_c0488004;
  iVar11 = iVar11 + -1;
  if (iVar11 < 0) {
    _cond_resched();
    iVar11 = 0x100;
    uStack_28 = uStack_28 + 1;
    uVar7 = uStack_24;
    if (uStack_24 <= uStack_28) goto LAB_c04880be;
  }
  else {
    uStack_28 = uStack_28 + 1;
    if (uVar7 <= uStack_28) goto LAB_c04880be;
  }
  goto LAB_c0488080;
LAB_c04880be:
  iVar9 = *param_1;
LAB_c048805a:
  *param_1 = iVar9 + -0x800;
  return 0;
}
