// 功能：功能未能确认；可见对 printk、down_write_killable 的调用。
// 名称：sys_remap_file_pages
// 地址：0xc048025c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sys_remap_file_pages(uint param_1,uint param_2,int param_3,uint param_4,uint param_5)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;
  uint auStack_48 [3];
  int *piStack_3c;
  uint uStack_38;
  uint uStack_34;
  int aiStack_2c [2];

  iVar7 = *(int *)(((uint)auStack_48 & 0xffffe000) + 0xc);
  aiStack_2c[0] = 0;
  iVar11 = *(int *)(iVar7 + 0x178);
  if (DAT_c080096d == '\0') {
    DAT_c080096d = '\x01';
    printk(&DAT_c0754364,iVar7 + 0x30c,*(undefined4 *)(iVar7 + 0x1e8));
  }
  if (param_3 == 0) {
    param_1 = param_1 & 0xfffff000;
    uVar8 = param_1 + (param_2 & 0xfffff000);
    if ((param_1 < uVar8) && (param_4 <= param_4 + (param_2 >> 0xc))) {
      iVar10 = iVar11 + 0x38;
      iVar7 = down_write_killable(iVar10);
      if (iVar7 == 0) {
        puVar2 = (uint *)find_vma(iVar11,param_1);
        if (((puVar2 != (uint *)0x0) && (uVar3 = puVar2[10], (int)(uVar3 << 0x1c) < 0)) &&
           (uVar4 = *puVar2, uVar4 <= param_1)) {
          uVar5 = puVar2[1];
          if (uVar8 <= uVar5) {
LAB_c048033a:
            uStack_38 = uVar3 & 7;
            if ((int)(uVar3 << 0x12) < 0) {
              uStack_34 = param_5 & 0x10000 | 0xa011;
              if (uVar8 <= uVar4) {
                puVar9 = puVar2;
                while( true ) {
                  if (uVar8 <= uVar5) {
                    uVar5 = uVar8;
                  }
                  if (uVar4 < param_1) {
                    uVar4 = param_1;
                  }
                  munlock_vma_pages_range(puVar9,uVar4,uVar5);
                  puVar9 = (uint *)puVar9[2];
                  uVar4 = *puVar9;
                  if (uVar4 < uVar8) break;
                  uVar5 = puVar9[1];
                }
              }
            }
            else {
              uStack_34 = param_5 & 0x10000 | 0x8011;
            }
            uVar8 = puVar2[0x14];
            piVar6 = (int *)(uVar8 + 0x18);
            HintPreloadData(piVar6);
            do {
              ExclusiveAccess(piVar6);
              bVar1 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar1);
            *piVar6 = *piVar6 + 1;
            piStack_3c = aiStack_2c;
            auStack_48[0] = uStack_34;
            auStack_48[1] = 0;
            auStack_48[2] = param_4;
            uVar3 = do_mmap(puVar2[0x14],param_1,param_2 & 0xfffff000,uStack_38);
            fput(uVar8);
            up_write(iVar10);
            if (aiStack_2c[0] != 0) {
              __mm_populate(uVar3,aiStack_2c[0],1);
            }
            uVar8 = 0;
            if (0xfffff000 < uVar3) {
              uVar8 = uVar3;
            }
            return uVar8;
          }
          for (piVar6 = (int *)puVar2[2];
              ((piVar6 != (int *)0x0 && (*piVar6 == *(int *)(piVar6[3] + 4))) &&
              ((piVar6[0x14] == puVar2[0x14] && (uVar3 == piVar6[10])))); piVar6 = (int *)piVar6[2])
          {
            if (uVar8 <= (uint)piVar6[1]) goto LAB_c048033a;
          }
        }
        up_write(iVar10);
        if (aiStack_2c[0] == 0) {
          return 0xffffffea;
        }
        uVar8 = 0xffffffea;
        __mm_populate(0xffffffea,aiStack_2c[0],1);
      }
      else {
        uVar8 = 0xfffffffc;
      }
      return uVar8;
    }
  }
  return 0xffffffea;
}
