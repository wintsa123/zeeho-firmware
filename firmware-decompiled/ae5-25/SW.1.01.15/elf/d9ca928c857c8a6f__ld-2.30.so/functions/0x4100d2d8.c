// 功能：实现 _dl_allocate_tls_init：初始化、分配或创建对象并建立所需关联；调用 FUN_4100ce58、FUN_41010b3c、GL、FUN_4101324c、FUN_410131d0，使用字符串 "listp->slotinfo[cnt].gen <= GL(dl_tls_generat…"，并访问全局量 LAB_4100d3b0，根据条件分支处理。
// 名称：_dl_allocate_tls_init
// 地址：0x4100d2d8
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

undefined4 * _dl_allocate_tls_init(undefined4 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *local_30;

  if (param_1 != (undefined4 *)0x0) {
    puVar9 = (uint *)*param_1;
    uVar4 = _rtld_global._2060_4_;
    if (puVar9[-2] < (uint)_rtld_global._2060_4_) {
      puVar9 = (uint *)FUN_4100ce58(puVar9);
      uVar4 = _rtld_global._2060_4_;
      *param_1 = puVar9;
    }
    uVar10 = 0;
    uVar11 = 0;
    local_30 = (uint *)_rtld_global._2064_4_;
    while( true ) {
      uVar7 = (uint)(uVar11 == 0);
      uVar12 = *local_30;
      if (uVar7 < uVar12) {
        puVar8 = local_30 + uVar7 * 2;
        do {
          if (uVar4 < uVar11 + uVar7) goto LAB_4100d3b0;
          uVar6 = puVar8[3];
          if (uVar6 != 0) {
            uVar2 = puVar8[2];
            if ((uint)_rtld_global._2088_4_ < uVar2) {
                    /* WARNING: Subroutine does not return */
              FUN_41010b3c("listp->slotinfo[cnt].gen <= GL(dl_tls_generation)","dl-tls.c",0x1e1,
                           "_dl_allocate_tls_init");
            }
            uVar5 = *(uint *)(uVar6 + 0x248);
            if (uVar10 < uVar2) {
              uVar10 = uVar2;
            }
            iVar3 = *(int *)(uVar6 + 0x244);
            puVar9[uVar5 * 2] = 0xffffffff;
            (puVar9 + uVar5 * 2)[1] = 0;
            if (1 < iVar3 + 1U) {
              if (uVar5 != uVar11 + uVar7) {
                    /* WARNING: Subroutine does not return */
                FUN_41010b3c("map->l_tls_modid == total + cnt","dl-tls.c",0x1eb,
                             "_dl_allocate_tls_init");
              }
              if (*(uint *)(uVar6 + 0x238) < *(uint *)(uVar6 + 0x234)) {
                    /* WARNING: Subroutine does not return */
                FUN_41010b3c("map->l_tls_blocksize >= map->l_tls_initimage_size","dl-tls.c",0x1ec,
                             "_dl_allocate_tls_init");
              }
              uVar4 = iVar3 + (int)param_1;
              puVar9[uVar5 * 2] = uVar4;
              uVar1 = FUN_4101324c(uVar4,*(undefined4 *)(uVar6 + 0x230));
              FUN_410131d0(uVar1,0,*(int *)(uVar6 + 0x238) - *(int *)(uVar6 + 0x234));
              uVar12 = *local_30;
              uVar4 = _rtld_global._2060_4_;
            }
          }
          uVar7 = uVar7 + 1;
          puVar8 = puVar8 + 2;
        } while (uVar7 < uVar12);
      }
      uVar11 = uVar11 + uVar7;
      if (uVar4 <= uVar11) break;
      local_30 = (uint *)local_30[1];
      if (local_30 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_41010b3c("listp != NULL","dl-tls.c",0x205,"_dl_allocate_tls_init");
      }
    }
LAB_4100d3b0:
    *puVar9 = uVar10;
  }
  return param_1;
}
