// 功能：带 gfp 的 getblk 核心：先 __find_get_block 尝试命中缓存；未命中时根据块设备逻辑块大小校验请求块大小(非对齐/超范围时 printk 告警并 dump_stack)，按块大小计算页缓存索引并用 pagecache_get_page(gfp|0x800) 取/建页；若页已有 buffer 且块大小不符则 try_to_free_buffers 后重试，否则 alloc_page_buffers 分配并用 init_page_buffers 设置映射，确认目标块落在页内后返回对应 bh；内存紧张时 free_more_memory 后循环重试。
// 名称：__getblk_gfp
// 地址：0xc04b0454
// 组件：Linux
// 反编译器：Ghidra 12.2

int __getblk_gfp(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  code *pcVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  undefined8 uVar16;

  uVar16 = __find_get_block();
  uVar6 = (undefined4)((ulonglong)uVar16 >> 0x20);
  iVar2 = (int)uVar16;
  if (iVar2 == 0) {
    iVar7 = *(int *)(*(int *)(param_1 + 0x48) + 0x20c);
    if ((iVar7 == 0) || (iVar7 = *(int *)(iVar7 + 0x314), iVar7 == 0)) {
      uVar8 = 0x1ff;
    }
    else {
      uVar8 = iVar7 - 1;
    }
    if (((uVar8 & param_5) == 0) && (param_5 - 0x200 < 0xe01)) {
LAB_c04b04a4:
      iVar2 = __find_get_block(param_1,uVar6,param_3,param_4,param_5);
      if (iVar2 == 0) {
        uVar8 = 0xffffffff;
        do {
          uVar13 = uVar8;
          uVar8 = uVar13 + 1;
        } while (param_5 << (uVar8 & 0xff) < 0x1000);
        uVar9 = 0x20 - uVar8;
        uVar13 = uVar13 - 0x1f;
        uVar14 = param_3 >> (uVar8 & 0xff) | param_4 << (uVar9 & 0xff) | param_4 >> (uVar13 & 0xff);
        if (param_4 >> (uVar8 & 0xff) != 0) {
          printk(&DAT_c0756100,"grow_buffers",param_3,param_4,param_1);
          return 0;
        }
        iVar7 = *(int *)(*(int *)(param_1 + 8) + 0x20);
        puVar3 = (uint *)pagecache_get_page(iVar7,uVar14,7,
                                            *(uint *)(iVar7 + 0x34) & 0xffffff7f | param_6 | 0x800);
        if (puVar3 == (uint *)0x0) goto LAB_c04b061e;
        if ((int)(puVar3[5] << 0x1f) < 0) {
          puVar12 = (uint *)(puVar3[5] - 1);
        }
        else {
          puVar12 = puVar3;
        }
        if ((~*puVar12 & 1) != 0) {
LAB_c04b062c:
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0xc04b062c);
          (*pcVar1)();
        }
        iVar7 = 0;
        if ((int)(*puVar3 << 0x14) < 0) {
          if (-1 < (int)(*puVar3 << 0x14)) goto LAB_c04b062c;
          if (param_5 == *(uint *)(puVar3[7] + 0x18)) {
            uVar16 = init_page_buffers(puVar3,param_1,uVar14 << (uVar8 & 0xff),
                                       uVar14 >> (uVar9 & 0xff) |
                                       0 << (uVar8 & 0xff) | uVar14 << (uVar13 & 0xff),param_5);
            goto LAB_c04b05d8;
          }
          iVar4 = try_to_free_buffers(puVar3);
          if (iVar4 != 0) goto LAB_c04b055a;
        }
        else {
LAB_c04b055a:
          uVar5 = alloc_page_buffers(puVar3,param_5,0);
          if (uVar5 != 0) {
            uVar11 = uVar5;
            do {
              uVar10 = uVar11;
              uVar11 = *(uint *)(uVar10 + 4);
            } while (uVar11 != 0);
            *(uint *)(uVar10 + 4) = uVar5;
            if ((int)(puVar3[5] << 0x1f) < 0) {
              puVar12 = (uint *)(puVar3[5] - 1);
            }
            else {
              puVar12 = puVar3;
            }
            puVar12 = puVar12 + 4;
            HintPreloadData(puVar12);
            do {
              ExclusiveAccess(puVar12);
              bVar15 = (bool)hasExclusiveAccess(puVar12);
            } while (!bVar15);
            *puVar12 = *puVar12 + 1;
            disableIRQinterrupts();
            *puVar3 = *puVar3 | 0x800;
            puVar3[7] = uVar5;
            uVar16 = init_page_buffers(puVar3,param_1,uVar14 << (uVar8 & 0xff),
                                       0 << (uVar8 & 0xff) | uVar14 << (uVar13 & 0xff) |
                                       uVar14 >> (uVar9 & 0xff),param_5);
LAB_c04b05d8:
            uVar8 = (uint)((ulonglong)uVar16 >> 0x20);
            bVar15 = uVar8 <= param_4;
            if (param_4 == uVar8) {
              bVar15 = (uint)uVar16 <= param_3;
            }
            if (bVar15) {
              iVar7 = -6;
            }
            else {
              iVar7 = 1;
            }
          }
        }
        unlock_page(puVar3);
        if ((int)(puVar3[5] << 0x1f) < 0) {
          puVar3 = (uint *)(puVar3[5] - 1);
        }
        puVar12 = puVar3 + 4;
        HintPreloadData(puVar12);
        do {
          ExclusiveAccess(puVar12);
          uVar8 = *puVar12;
          bVar15 = (bool)hasExclusiveAccess(puVar12);
        } while (!bVar15);
        *puVar12 = uVar8 - 1;
        uVar6 = 0;
        if (uVar8 - 1 == 0) {
          __put_page(puVar3);
          uVar6 = extraout_r1_00;
        }
        if (-1 < iVar7) goto code_r0xc04b061a;
      }
      goto LAB_c04b046c;
    }
    printk(&DAT_c07560b4,param_5);
    iVar7 = *(int *)(*(int *)(param_1 + 0x48) + 0x20c);
    if (iVar7 == 0) {
      iVar7 = 0x200;
    }
    else {
      iVar7 = *(int *)(iVar7 + 0x314);
      if (iVar7 == 0) {
        iVar7 = 0x200;
      }
    }
    printk(&DAT_c07560e4,iVar7);
    dump_stack();
  }
LAB_c04b046c:
  return iVar2;
code_r0xc04b061a:
  if (iVar7 == 0) {
LAB_c04b061e:
    free_more_memory();
    uVar6 = extraout_r1;
  }
  goto LAB_c04b04a4;
}
