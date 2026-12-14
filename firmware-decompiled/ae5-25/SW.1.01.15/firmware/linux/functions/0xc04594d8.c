// 功能：解析对 cgroup.subtree_control 的写入：按空格拆分 +/-controller 指令，校验与更新目标 cgroup 的控制字段，调用 cgroup_apply_control 应用或回滚并解锁。
// 名称：cgroup_subtree_control_write
// 地址：0xc04594d8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04595d8) */
/* WARNING: Removing unreachable block (ram,0xc0459698) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cgroup_subtree_control_write(undefined4 *param_1,char *param_2,int param_3)

{
  int *piVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  char *apcStack_34 [2];
  uint auStack_2c [2];

  uVar9 = 0;
  apcStack_34[0] = param_2;
  apcStack_34[0] = (char *)strim(param_2);
  uVar10 = 0;
LAB_c045950c:
  pcVar2 = strsep(apcStack_34," ");
  do {
    if (pcVar2 == (char *)0x0) {
      piVar5 = (int *)cgroup_kn_lock_live(*param_1,1);
      if (piVar5 == (int *)0x0) {
        return -0x13;
      }
      uVar3 = 0;
      goto LAB_c04595f4;
    }
    if (*pcVar2 == '\0') goto LAB_c045950c;
    auStack_2c[0] = ~(uint)_DAT_c0840e9c;
    uVar3 = _find_first_bit_le(auStack_2c,7);
    if (6 < (int)uVar3) {
LAB_c045965a:
      if (uVar3 == 7) {
        return -0x16;
      }
      goto LAB_c045950c;
    }
    while( true ) {
      iVar11 = (&DAT_c06d0dd4)[uVar3];
      iVar4 = static_key_count((&DAT_c06d0df0)[uVar3]);
      if ((0 < iVar4) && (iVar4 = strcmp(pcVar2 + 1,*(char **)(iVar11 + 0x48)), iVar4 == 0)) break;
      uVar3 = _find_next_bit_le(auStack_2c,7,uVar3 + 1);
      if (6 < (int)uVar3) goto LAB_c045965a;
    }
    if (*pcVar2 == '+') break;
    if (*pcVar2 != '-') {
      return -0x16;
    }
    uVar3 = 1 << (uVar3 & 0xff);
    uVar10 = uVar10 & ~(int)(short)uVar3;
    pcVar2 = strsep(apcStack_34," ");
    uVar9 = uVar9 | uVar3 & 0xffff;
  } while( true );
  uVar3 = 1 << (uVar3 & 0xff);
  uVar9 = uVar9 & ~(int)(short)uVar3;
  uVar10 = uVar10 | uVar3 & 0xffff;
  goto LAB_c045950c;
LAB_c04595f4:
  do {
    if (((int)uVar10 >> (uVar3 & 0xff)) << 0x1f < 0) {
      if (((int)(uint)*(ushort *)(piVar5 + 0x21) >> (uVar3 & 0xff)) << 0x1f < 0) {
        uVar10 = uVar10 & ~(1 << (uVar3 & 0xff));
      }
      else {
        if (piVar5[9] == 0) {
          uVar7 = *(uint *)((undefined1 *)piVar5[0x2a] + 4) & 0xffff;
          if ((undefined1 *)piVar5[0x2a] == &DAT_c0841108) {
            uVar7 = uVar7 & ~(_DAT_c0840e98 | _DAT_c0840e9c) & 0xffff;
          }
        }
        else {
          uVar7 = (uint)*(ushort *)(piVar5[9] + 0x84);
        }
        if (-1 < ((int)uVar7 >> (uVar3 & 0xff)) << 0x1f) {
          iVar4 = -2;
          goto LAB_c04596c0;
        }
      }
    }
    else if (((int)uVar9 >> (uVar3 & 0xff)) << 0x1f < 0) {
      if (((int)(uint)*(ushort *)(piVar5 + 0x21) >> (uVar3 & 0xff)) << 0x1f < 0) {
        piVar6 = (int *)piVar5[0xc];
        if (piVar5 + 0xc != piVar6) {
          do {
            if ((piVar6[5] << 0x1e < 0) &&
               (((uint)*(ushort *)(piVar6 + 0x17) & 1 << (uVar3 & 0xff)) != 0)) {
              iVar4 = -0x10;
              goto LAB_c04596c0;
            }
            piVar6 = (int *)*piVar6;
          } while (piVar5 + 0xc != piVar6);
        }
      }
      else {
        uVar9 = uVar9 & ~(1 << (uVar3 & 0xff));
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 7);
  if (uVar10 != 0 || uVar9 != 0) {
    if ((uVar10 != 0) && (piVar5[9] != 0)) {
      disableIRQinterrupts();
      piVar6 = piVar5 + 0x2b;
      piVar8 = (int *)*piVar6;
      if (piVar6 == piVar8) {
        enableIRQinterrupts();
      }
      else {
        do {
          piVar1 = (int *)(piVar8[-1] + 0xc);
          if ((piVar1 != (int *)*piVar1) ||
             (piVar1 = (int *)(piVar8[-1] + 0x14), piVar1 != (int *)*piVar1)) {
            iVar4 = -0x10;
            goto LAB_c04596bc;
          }
          piVar8 = (int *)*piVar8;
        } while (piVar6 != piVar8);
        iVar4 = 0;
LAB_c04596bc:
        enableIRQinterrupts();
        if (iVar4 != 0) goto LAB_c04596c0;
      }
    }
    piVar6 = piVar5;
    do {
      iVar4 = *piVar6;
      if (*(int *)(iVar4 + 0x3c) << 0x1e < 0) {
        *(undefined4 *)(iVar4 + 0x88) = *(undefined4 *)(iVar4 + 0x84);
      }
      piVar6 = (int *)css_next_descendant_pre(piVar6,piVar5);
    } while (piVar6 != (int *)0x0);
    *(ushort *)(piVar5 + 0x21) = ((ushort)uVar10 | *(ushort *)(piVar5 + 0x21)) & ~(ushort)uVar9;
    iVar4 = cgroup_apply_control(piVar5);
    if (iVar4 != 0) {
      for (piVar6 = (int *)css_next_descendant_post_part_0(piVar5); piVar6 != (int *)0x0;
          piVar6 = (int *)css_next_descendant_post(piVar6,piVar5)) {
        iVar11 = *piVar6;
        if (*(int *)(iVar11 + 0x3c) << 0x1e < 0) {
          *(undefined4 *)(iVar11 + 0x84) = *(undefined4 *)(iVar11 + 0x88);
        }
      }
      cgroup_propagate_control(piVar5);
      cgroup_apply_control_disable(piVar5);
LAB_c04596c0:
      cgroup_kn_unlock(*param_1);
      return iVar4;
    }
    cgroup_apply_control_disable();
    kernfs_activate(piVar5[0x1e]);
  }
  cgroup_kn_unlock(*param_1);
  return param_3;
}
