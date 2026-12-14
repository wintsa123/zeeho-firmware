// 功能：实现 brk 系统调用：计算新 brk 范围，检查与旧 brk/相邻 VMA 的关系，尝试扩展/合并 VMA，否则新建匿名 VMA 并插入，更新 mm->brk 与计数，返回新 brk 或错误。
// 名称：do_brk
// 地址：0xc047f7b0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint do_brk(uint param_1,uint param_2)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  uint uStack_58;
  int iStack_54;
  int iStack_50;
  uint uStack_4c;
  int iStack_48;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;

  if (param_1 < 0x2000) {
    uVar10 = 0xffffffea;
  }
  else if (param_2 < 0xbf000001) {
    iVar5 = *(int *)(((uint)&uStack_58 & 0xffffe000) + 0xc);
    uVar8 = *(uint *)(iVar5 + 0x178);
    uVar9 = *(uint *)(iVar5 + 0x1ac);
    uStack_3c = *(uint *)(uVar8 + 0x6c);
    uStack_58 = 0x10;
    uVar10 = get_unmapped_area_part_0(0,param_1,param_2);
    if ((uVar10 & 0xfff) == 0) {
      if (((-1 < *(int *)(uVar8 + 0x6c) << 0x12) ||
          (*(int *)(uVar8 + 0x58) + (param_2 >> 0xc) <=
           *(uint *)(*(int *)(*(int *)(((uint)&uStack_58 & 0xffffe000) + 0xc) + 0x338) + 0x220) >>
           0xc)) || (iVar5 = capable(0xe), iVar5 != 0)) {
        uVar10 = param_1 + param_2;
LAB_c047f814:
        uVar4 = *(uint *)(uVar8 + 4);
        if (uVar4 != 0) {
          uVar7 = 0;
          do {
            puVar6 = (uint *)(uVar4 + 4);
            if (param_1 < *(uint *)(uVar4 - 0xc)) {
              puVar6 = (uint *)(uVar4 + 8);
              if (*(uint *)(uVar4 - 0x10) < uVar10) goto LAB_c047f8ec;
              uVar3 = *puVar6;
            }
            else {
              uVar3 = *puVar6;
              uVar7 = uVar4;
            }
            if (uVar3 == 0) {
              if (uVar7 != 0) {
                uVar7 = uVar7 - 0x10;
              }
              goto LAB_c047f84a;
            }
            uVar4 = uVar3;
          } while( true );
        }
        puVar6 = (uint *)(uVar8 + 4);
        uVar7 = uVar4;
LAB_c047f84a:
        param_2 = param_2 >> 0xc;
        uStack_3c = uStack_3c | uVar9 >> 0x14 & 4;
        uStack_38 = uStack_3c | 0x100073;
        iVar5 = may_expand_vm(uVar8,uStack_38,param_2);
        if ((iVar5 != 0) && (*(int *)(uVar8 + 0x34) < 0xfffb)) {
          uVar1 = cap_vm_enough_memory(uVar8,param_2);
          iStack_54 = __vm_enough_memory(uVar8,param_2,uVar1);
          if (iStack_54 == 0) {
            uStack_4c = param_1 >> 0xc;
            uStack_58 = uStack_38;
            iStack_50 = iStack_54;
            iStack_48 = iStack_54;
            uStack_34 = uStack_4c;
            iVar5 = vma_merge(uVar8,uVar7,param_1,uVar10);
            if (iVar5 == 0) {
              puVar2 = (uint *)kmem_cache_alloc(_DAT_c0837b98,0x24080c0);
              if (puVar2 == (uint *)0x0) {
                param_2 = -param_2;
                bVar11 = CARRY4(_DAT_c08423a8,param_2);
                _DAT_c08423a8 = _DAT_c08423a8 + param_2;
                _DAT_c08423ac = _DAT_c08423ac + ((int)param_2 >> 0x1f) + (uint)bVar11;
                return 0xfffffff4;
              }
              puVar2[8] = uVar8;
              *puVar2 = param_1;
              puVar2[1] = uVar10;
              puVar2[9] = (&DAT_c0818c20)[uStack_3c & 0xf | 3];
              puVar2[10] = uStack_38;
              puVar2[0x13] = uStack_34;
              puVar2[0xf] = (uint)(puVar2 + 0xf);
              puVar2[0x10] = (uint)(puVar2 + 0xf);
              uStack_58 = uVar4;
              vma_link(uVar8,puVar2,uVar7,puVar6);
            }
            *(uint *)(uVar8 + 0x60) = *(int *)(uVar8 + 0x60) + param_2;
            *(uint *)(uVar8 + 0x54) = *(int *)(uVar8 + 0x54) + param_2;
            if ((int)(uStack_3c << 0x12) < 0) {
              *(uint *)(uVar8 + 0x58) = *(int *)(uVar8 + 0x58) + param_2;
              return 0;
            }
            return 0;
          }
        }
        goto LAB_c047f8fa;
      }
      uVar10 = 0xfffffff5;
    }
  }
  else {
LAB_c047f8fa:
    uVar10 = 0xfffffff4;
  }
  return uVar10;
LAB_c047f8ec:
  iVar5 = do_munmap(uVar8,param_1,param_2);
  if (iVar5 != 0) goto LAB_c047f8fa;
  goto LAB_c047f814;
}
