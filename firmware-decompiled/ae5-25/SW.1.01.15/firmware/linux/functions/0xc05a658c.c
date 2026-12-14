// 功能：sg 字符设备读入口：检查文件访问权限，读取 v3 请求头或处理兼容格式；等待请求完成（等待队列/信号处理），调用 sg_new_read 拷贝结果并清理请求。
// 名称：sg_read
// 地址：0xc05a658c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint sg_read(int param_1,uint param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  bool bVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined1 auStack_50 [4];
  uint uStack_4c;
  undefined4 *puStack_48;
  int iStack_44;
  undefined1 auStack_3c [24];

  uVar2 = sg_check_file_access(param_1,"sg_read");
  if (uVar2 != 0) {
    return uVar2;
  }
  iVar13 = *(int *)(param_1 + 0x78);
  if ((iVar13 == 0) || (iVar15 = *(int *)(iVar13 + 8), iVar15 == 0)) {
    return 0xfffffffa;
  }
  uVar8 = *(uint *)(((uint)auStack_50 & 0xffffe000) + 8);
  uVar6 = param_2 + param_3;
  uVar2 = uVar6;
  if (!CARRY4(param_2,param_3)) {
    uVar2 = (uVar6 - uVar8) - 1;
  }
  if (!CARRY4(param_2,param_3) && uVar6 <= uVar8) {
    uVar8 = 0;
  }
  if (uVar8 != 0) {
    return 0xfffffff2;
  }
  puVar3 = (undefined4 *)0x0;
  if (*(char *)(iVar13 + 0xe4c) != '\0' && 0x23 < param_3) {
    puVar3 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0,uVar2);
    if (puVar3 == (undefined4 *)0x0) {
      return 0xfffffff4;
    }
    iVar14 = arm_copy_from_user(puVar3,param_2,0x24);
    if (iVar14 == 0) {
      if (-1 < (int)puVar3[1]) {
        uStack_4c = puVar3[2];
        goto LAB_c05a65fa;
      }
      if (param_3 < 0x40) goto LAB_c05a65f6;
      iVar14 = kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
      if (iVar14 != 0) {
        iVar11 = arm_copy_from_user(iVar14,param_2,0x40);
        uStack_4c = *(uint *)(iVar14 + 0x24);
        kfree(iVar14);
        if (iVar11 != 0) goto LAB_c05a6856;
        goto LAB_c05a65fa;
      }
LAB_c05a687c:
      uVar6 = 0xfffffff4;
      goto LAB_c05a66c6;
    }
    goto LAB_c05a6856;
  }
LAB_c05a65f6:
  uStack_4c = 0xffffffff;
LAB_c05a65fa:
  uVar2 = sg_get_rq_mark(iVar13,uStack_4c);
  if (uVar2 == 0) {
    if (*(int *)(iVar15 + 0x28) == 0) {
      if (*(int *)(param_1 + 0x1c) << 0x14 < 0) {
        uVar6 = 0xfffffff5;
        goto LAB_c05a66c6;
      }
      if ((*(int *)(iVar15 + 0x28) == 0) && (uVar2 = sg_get_rq_mark(iVar13,uStack_4c), uVar2 == 0))
      {
        init_wait_entry(auStack_3c,0);
        uVar8 = uStack_4c;
        uStack_4c = uVar2;
        while (uVar6 = prepare_to_wait_event(iVar13 + 0xc,auStack_3c,1),
              *(int *)(iVar15 + 0x28) == 0) {
          uVar2 = sg_get_rq_mark(iVar13,uVar8);
          if (uVar2 != 0) goto LAB_c05a68e6;
          if (uVar6 != 0) {
            if (*(int *)(iVar15 + 0x28) != 0) {
              uVar6 = 0xffffffed;
            }
            goto LAB_c05a66c6;
          }
          schedule();
        }
        uVar2 = uStack_4c;
LAB_c05a68e6:
        finish_wait(iVar13 + 0xc,auStack_3c);
      }
      if (*(int *)(iVar15 + 0x28) == 0) goto LAB_c05a660c;
    }
    uVar6 = 0xffffffed;
    goto LAB_c05a66c6;
  }
LAB_c05a660c:
  if (*(int *)(uVar2 + 0x24) != 0) {
    uVar6 = sg_new_read(iVar13,param_2,param_3,uVar2);
    goto LAB_c05a66c6;
  }
  if ((puVar3 == (undefined4 *)0x0) &&
     (puVar3 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0), puVar3 == (undefined4 *)0x0)
     ) goto LAB_c05a687c;
  __memzero(puVar3,0x24);
  uVar9 = *(undefined4 *)(uVar2 + 0x40);
  *puVar3 = uVar9;
  puVar3[1] = uVar9;
  puVar3[2] = *(undefined4 *)(uVar2 + 0x48);
  bVar1 = *(byte *)(puVar3 + 4);
  if (*(byte *)(uVar2 + 0x21) < 0xc0) {
    bVar5 = false;
  }
  else {
    bVar5 = *(char *)(uVar2 + 0x2c) == '\f';
  }
  *(byte *)(puVar3 + 4) = bVar1 & 0xfe | bVar5;
  *(byte *)(puVar3 + 4) = bVar1 & 0xc0 | bVar5 | (*(byte *)(uVar2 + 0x51) & 0x1f) << 1;
  *(ushort *)(puVar3 + 4) =
       *(ushort *)(puVar3 + 4) & 0xc03f | (*(ushort *)(uVar2 + 0x54) & 0xff) << 6;
  puVar3[4] = puVar3[4] & 0xffc03fff | (*(ushort *)(uVar2 + 0x56) & 0xff) << 0xe;
  if (((int)((uint)*(byte *)(uVar2 + 0x51) << 0x1f) < 0) ||
     ((int)((uint)*(ushort *)(uVar2 + 0x56) << 0x1c) < 0)) {
    uVar9 = *(undefined4 *)(uVar2 + 0x68);
    uVar7 = *(undefined4 *)(uVar2 + 0x6c);
    uVar10 = *(undefined4 *)(uVar2 + 0x70);
    puVar3[5] = *(undefined4 *)(uVar2 + 100);
    puVar3[6] = uVar9;
    puVar3[7] = uVar7;
    puVar3[8] = uVar10;
  }
  uVar6 = 0;
  switch(*(undefined2 *)(uVar2 + 0x54)) {
  case 0:
  case 10:
  case 0xb:
    puVar3[3] = 0;
    break;
  case 1:
  case 2:
  case 3:
    puVar3[3] = 0x10;
    goto joined_r0xc05a67ea;
  default:
    puVar3[3] = 5;
joined_r0xc05a67ea:
    if (0x23 < param_3) goto LAB_c05a670c;
    uVar6 = 0xfffffffb;
    goto LAB_c05a66b8;
  case 7:
    if ((*(char *)(uVar2 + 100) != '\0') || (*(char *)(uVar2 + 0x51) != '\0')) {
      puVar3[3] = 5;
      goto joined_r0xc05a67ea;
    }
    puVar3[3] = 0;
  }
  if (0x23 < param_3) {
LAB_c05a670c:
    iVar15 = arm_copy_to_user(param_2,puVar3,0x24);
    if (iVar15 != 0) {
LAB_c05a6856:
      uVar6 = 0xfffffff2;
      goto LAB_c05a66c6;
    }
    uStack_4c = param_3;
    if ((uint)puVar3[1] <= param_3) {
      uStack_4c = puVar3[1];
    }
    if (uStack_4c < 0x25) {
      uVar6 = uStack_4c;
    }
    else {
      iVar15 = uStack_4c - 0x24;
      if (0 < iVar15 && param_2 + 0x24 != 0) {
        iVar14 = 1 << (*(int *)(uVar2 + 0x1c) + 0xcU & 0xff);
        if (*(short *)(uVar2 + 0xc) != 0) {
          iVar11 = 0;
          iVar12 = param_2 + 0x24;
          puStack_48 = puVar3;
          iStack_44 = iVar13;
          while( true ) {
            iVar13 = iStack_44;
            puVar3 = puStack_48;
            iVar4 = *(int *)(*(int *)(uVar2 + 0x18) + iVar11 * 4);
            iVar11 = iVar11 + 1;
            if (iVar4 == 0) break;
            if (iVar15 < iVar14) {
              iVar15 = arm_copy_to_user(iVar12,(iVar4 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000,
                                        iVar15);
              if (iVar15 == 0) goto LAB_c05a67be;
              goto LAB_c05a6856;
            }
            iVar15 = iVar15 - iVar14;
            iVar13 = arm_copy_to_user(iVar12,(iVar4 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000,
                                      iVar14);
            if (iVar13 != 0) {
              puVar3 = puStack_48;
              goto LAB_c05a6856;
            }
            if ((iVar15 < 1) ||
               (iVar12 = iVar12 + iVar14, (int)(uint)*(ushort *)(uVar2 + 0xc) <= iVar11)) break;
          }
          puVar3 = puStack_48;
          iVar13 = iStack_44;
        }
      }
LAB_c05a67be:
      uVar6 = uStack_4c;
    }
  }
LAB_c05a66b8:
  sg_finish_rem_req(uVar2);
  sg_remove_request(iVar13,uVar2);
LAB_c05a66c6:
  kfree(puVar3);
  return uVar6;
}
