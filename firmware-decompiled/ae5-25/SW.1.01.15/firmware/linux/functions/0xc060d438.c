// 功能：ashmem ioctl：处理 SET/GET_NAME、SET/GET_SIZE、SET/GET_PROTECTION、PIN/UNPIN、PURGE 等命令，维护区间链表与 shmem 后备文件。
// 名称：ashmem_ioctl
// 地址：0xc060d438
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ashmem_ioctl(int param_1,uint param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int *piVar16;
  bool bVar17;
  uint auStack_48 [2];
  int *piStack_40;
  int *piStack_3c;
  uint auStack_38 [5];

  iVar13 = *(int *)(param_1 + 0x78);
  if (param_2 == 0x40047703) {
    mutex_lock(&DAT_c082ddc4);
    if (*(int *)(iVar13 + 0x114) == 0) {
      *(uint *)(iVar13 + 0x118) = param_3;
      uVar2 = 0;
      goto LAB_c060d4c6;
    }
  }
  else {
    if (param_2 < 0x40047704) {
      switch(param_2) {
      case 0x7704:
        return *(uint *)(iVar13 + 0x118);
      default:
        return 0xffffffe7;
      case 0x7706:
        return *(uint *)(iVar13 + 0x11c);
      case 0x7709:
        goto switchD_c060d4e4_caseD_7709;
      case 0x770a:
        iVar13 = capable(0x15);
        uVar2 = _DAT_c084b1fc;
        if (iVar13 == 0) {
          return 0xffffffff;
        }
        auStack_38[3] = 0;
        auStack_38[0] = 0x24000c0;
        auStack_38[1] = 0x7fffffff;
        auStack_38[2] = 0;
        ashmem_shrink_scan(&DAT_c082dda4,auStack_38);
        return uVar2;
      }
    }
    if (param_2 == 0x41007701) {
      uVar2 = set_name(iVar13,param_3);
      return uVar2;
    }
    if (0x41007701 < param_2) {
      if (param_2 == 0x81007702) {
        uVar2 = get_name(iVar13,param_3);
        return uVar2;
      }
      return 0xffffffe7;
    }
    if (param_2 == 0x40047705) {
      mutex_lock(&DAT_c082ddc4);
      if ((param_3 & ~*(uint *)(iVar13 + 0x11c)) == 0) {
        if (((int)(param_3 << 0x1f) < 0) &&
           (*(int *)(*(int *)(((uint)auStack_48 & 0xffffe000) + 0xc) + 0x1ac) << 9 < 0)) {
          param_3 = param_3 | 4;
        }
        uVar2 = 0;
        *(uint *)(iVar13 + 0x11c) = param_3;
        goto LAB_c060d4c6;
      }
    }
    else {
      if (1 < param_2 + 0xbff788f9) {
        return 0xffffffe7;
      }
switchD_c060d4e4_caseD_7709:
      puVar9 = *(uint **)(((uint)auStack_48 & 0xffffe000) + 8);
      puVar5 = (uint *)(param_3 + 8);
      puVar6 = puVar5;
      if (param_3 < 0xfffffff8) {
        puVar6 = (uint *)((int)puVar5 + (-1 - (int)puVar9));
      }
      if (param_3 < 0xfffffff8 && puVar5 <= puVar9) {
        puVar9 = (uint *)0x0;
      }
      if (puVar9 != (uint *)0x0) {
        puVar5 = auStack_38;
        iVar3 = 8;
LAB_c060d824:
        __memzero(puVar5,iVar3,puVar6);
        return 0xfffffff2;
      }
      iVar3 = arm_copy_from_user(auStack_38,param_3,8);
      puVar6 = auStack_38;
      puVar5 = (uint *)((8 - iVar3) + (int)puVar6);
      if (iVar3 != 0) goto LAB_c060d824;
      mutex_lock(&DAT_c082ddc4);
      if (*(int *)(iVar13 + 0x114) != 0) {
        if (auStack_38[1] == 0) {
          auStack_38[1] = (*(int *)(iVar13 + 0x118) + 0xfffU & 0xfffff000) - auStack_38[0];
        }
        if (((((auStack_38[0] | auStack_38[1]) & 0xfff) == 0) && (auStack_38[1] <= ~auStack_38[0]))
           && (auStack_38[0] + auStack_38[1] <= (*(int *)(iVar13 + 0x118) + 0xfffU & 0xfffff000))) {
          uVar14 = auStack_38[0] >> 0xc;
          iVar3 = uVar14 + (auStack_38[1] >> 0xc);
          uVar15 = iVar3 - 1;
          if (param_2 == 0x40087707) {
            piVar10 = *(int **)(iVar13 + 0x10c);
            piVar16 = (int *)(iVar13 + 0x10c);
            piVar12 = piVar10;
            if (piVar16 != piVar10) {
              piVar12 = (int *)(uVar14 - 1);
            }
            if (piVar16 != piVar10) {
              piVar4 = (int *)&DAT_c084b1fc;
              uVar2 = 0;
              piVar12 = (int *)*piVar10;
              piStack_40 = piVar12;
              while( true ) {
                piVar1 = piVar12;
                uVar11 = piVar10[4];
                if (uVar11 < uVar14) break;
                uVar7 = piVar10[3];
                if (uVar14 < uVar7) {
                  if (uVar15 < uVar7 || uVar11 < uVar15) {
                    if (uVar11 <= uVar15) {
                      uVar2 = uVar2 | piVar10[5];
LAB_c060d75e:
                      piStack_3c = piVar4;
                      range_del(piVar10 + -2);
                      piVar4 = piStack_3c;
                    }
                  }
                  else {
                    uVar8 = piVar10[5];
                    uVar2 = uVar2 | uVar8;
                    if (uVar15 == uVar11) goto LAB_c060d75e;
LAB_c060d80e:
                    piVar10[3] = iVar3;
                    if (uVar8 == 0) {
                      *piVar4 = (*piVar4 - iVar3) + uVar7;
                    }
                  }
                }
                else {
                  uVar8 = piVar10[5];
                  bVar17 = uVar15 == uVar11;
                  if (uVar11 <= uVar15) {
                    bVar17 = uVar14 == uVar7;
                  }
                  uVar2 = uVar2 | uVar8;
                  if (bVar17) goto LAB_c060d75e;
                  if (uVar14 == uVar7) goto LAB_c060d80e;
                  if (uVar15 < uVar11) {
                    auStack_48[0] = uVar11;
                    range_alloc(iVar13,piVar10 + -2,uVar8,iVar3);
                    iVar13 = piVar10[4];
                    piVar10[4] = uVar14 - 1;
                    if (piVar10[5] == 0) {
                      _DAT_c084b1fc = ((uVar14 - 1) + _DAT_c084b1fc) - iVar13;
                    }
                    break;
                  }
                  piVar10[4] = (int)piStack_40;
                  if (uVar8 == 0) {
                    *piVar4 = (int)piStack_40 + (*piVar4 - uVar11);
                  }
                }
                piVar12 = (int *)*piVar1;
                piVar10 = piVar1;
                if (piVar16 == piVar1) break;
              }
            }
            else {
LAB_c060d7c2:
              uVar2 = 0;
            }
            goto LAB_c060d4c6;
          }
          if (param_2 == 0x40087708) {
            uVar2 = 0;
            do {
              piVar12 = (int *)**(int **)(iVar13 + 0x10c);
              piVar10 = *(int **)(iVar13 + 0x10c);
              while( true ) {
                piVar16 = piVar12;
                if (((int *)(iVar13 + 0x10c) == piVar10) || (uVar11 = piVar10[4], uVar11 < uVar14))
                {
                  auStack_48[0] = uVar15;
                  uVar2 = range_alloc(iVar13,piVar10 + -2,uVar2,uVar14);
                  goto LAB_c060d4c6;
                }
                uVar7 = piVar10[3];
                if (uVar7 <= uVar14 && uVar15 <= uVar11) goto LAB_c060d7c2;
                if (((uVar7 <= uVar14) || (uVar7 <= uVar15 && uVar15 <= uVar11)) ||
                   (uVar11 <= uVar15)) break;
                piVar12 = (int *)*piVar16;
                piVar10 = piVar16;
              }
              if (uVar7 <= uVar14) {
                uVar14 = uVar7;
              }
              uVar2 = uVar2 | piVar10[5];
              if (uVar15 < uVar11) {
                uVar15 = uVar11;
              }
              range_del();
            } while( true );
          }
          if (param_2 == 0x7709) {
            for (piVar10 = *(int **)(iVar13 + 0x10c);
                ((int *)(iVar13 + 0x10c) != piVar10 && (uVar2 = piVar10[4], uVar14 <= uVar2));
                piVar10 = (int *)*piVar10) {
              if (((uint)piVar10[3] <= uVar14) ||
                 ((uVar15 <= uVar2 && (uint)piVar10[3] <= uVar15 || (uVar2 <= uVar15))))
              goto LAB_c060d7c2;
            }
            uVar2 = 1;
            goto LAB_c060d4c6;
          }
        }
      }
    }
  }
  uVar2 = 0xffffffea;
LAB_c060d4c6:
  mutex_unlock(&DAT_c082ddc4);
  return uVar2;
}
