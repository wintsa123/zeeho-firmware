// 功能：将子系统重新绑定到指定 cgroup 根：按位遍历控制器掩码，处理根 css 的创建/迁移/切换，更新层级启用状态、static key 与 kernfs 目录激活。
// 名称：rebind_subsystems
// 地址：0xc0459774
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rebind_subsystems(undefined1 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined1 *puVar14;
  int iVar15;
  uint uStack_48;
  undefined4 auStack_2c [2];

  auStack_2c[0] = param_2;
  for (iVar1 = _find_first_bit_le(auStack_2c,7); iVar1 < 7;
      iVar1 = _find_next_bit_le(auStack_2c,7,iVar1 + 1)) {
    iVar9 = (&DAT_c06d0dd4)[iVar1];
    puVar14 = *(undefined1 **)(iVar9 + 0x50);
    puVar7 = puVar14 + 0x10;
    if (iVar9 != 0) {
      puVar7 = *(undefined1 **)(puVar14 + (*(int *)(iVar9 + 0x44) + 0x23) * 4 + 0x10);
    }
    puVar10 = *(undefined4 **)(puVar7 + 0x30);
    if (((puVar10 != (undefined4 *)0x28 && (undefined4 *)(puVar7 + 0x30) != puVar10) &&
        (-1 < (int)((uint)*(byte *)(iVar9 + 0x40) << 0x1e))) ||
       (param_1 != &DAT_c0841108 && puVar14 != &DAT_c0841108)) {
      return 0xfffffff0;
    }
  }
  auStack_2c[0] = param_2;
  uStack_48 = _find_first_bit_le(auStack_2c,7);
  if ((int)uStack_48 < 7) {
    puVar7 = param_1 + 0x10;
    do {
      iVar9 = (&DAT_c06d0dd4)[uStack_48];
      iVar1 = *(int *)(iVar9 + 0x50);
      puVar10 = (undefined4 *)(iVar1 + 0x10);
      if (iVar9 == 0) {
        puVar12 = puVar10;
        if (puVar10 != (undefined4 *)0x0) {
          puVar14 = puVar7;
          goto LAB_c045984e;
        }
LAB_c0459850:
        warn_slowpath_null("kernel/cgroup.c",0x637);
      }
      else {
        iVar5 = *(int *)(iVar9 + 0x44) + 0x23;
        puVar12 = (undefined4 *)puVar10[iVar5];
        if (puVar12 == (undefined4 *)0x0) {
          goto LAB_c0459850;
        }
        puVar14 = *(undefined1 **)(puVar7 + iVar5 * 4);
LAB_c045984e:
        if (puVar14 != (undefined1 *)0x0) goto LAB_c0459850;
      }
      uVar3 = 1 << (uStack_48 & 0xff);
      *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & ~uVar3;
      iVar1 = cgroup_apply_control(puVar10);
      if (iVar1 != 0) {
        warn_slowpath_null("kernel/cgroup.c",0x63b);
      }
      cgroup_apply_control_disable(puVar10);
      puVar10[uStack_48 + 0x23] = 0;
      *(undefined4 **)(puVar7 + (uStack_48 + 0x23) * 4) = puVar12;
      *(undefined1 **)(iVar9 + 0x50) = param_1;
      *puVar12 = puVar7;
      disableIRQinterrupts();
      piVar13 = (int *)&DAT_c0840ea8;
      do {
        piVar13 = piVar13 + 1;
        for (piVar4 = (int *)*piVar13;
            (piVar4 != (int *)0x0 && (iVar1 = (int)(piVar4 + -1), iVar1 != 0));
            piVar4 = (int *)*piVar4) {
          iVar8 = *(int *)(iVar9 + 0x44) * 8;
          iVar5 = iVar1 + iVar8;
          iVar6 = (*(int *)(iVar9 + 0x44) + 0xc) * 8;
          piVar11 = *(int **)(iVar5 + 100);
          iVar15 = *(int *)(iVar5 + 0x60);
          iVar1 = iVar6 + iVar1;
          *(int **)(iVar15 + 4) = piVar11;
          *piVar11 = iVar15;
          piVar11 = *(int **)(param_1 + iVar8 + 200);
          *(int *)(param_1 + iVar8 + 200) = iVar1;
          *(undefined1 **)(iVar5 + 0x60) = puVar7 + iVar6 + 0x54;
          *(int **)(iVar5 + 100) = piVar11;
          *piVar11 = iVar1;
        }
      } while (piVar13 != (int *)0xc08410a8);
      enableIRQinterrupts();
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | uVar3;
      if (param_1 == &DAT_c0841108) {
        static_key_enable((&PTR_DAT_c06d0e0c)[uStack_48]);
      }
      else {
        puVar2 = (&PTR_DAT_c06d0e0c)[uStack_48];
        *(ushort *)(param_1 + 0x94) = (ushort)uVar3 | *(ushort *)(param_1 + 0x94);
        static_key_disable(puVar2);
      }
      iVar1 = cgroup_apply_control(puVar7);
      if (iVar1 != 0) {
        printk(&DAT_c07516e4,*(undefined4 *)(iVar9 + 0x48),iVar1);
      }
      if (*(code **)(iVar9 + 0x3c) != (code *)0x0) {
        (**(code **)(iVar9 + 0x3c))(puVar12);
      }
      uStack_48 = _find_next_bit_le(auStack_2c,7,uStack_48 + 1);
    } while ((int)uStack_48 < 7);
  }
  kernfs_activate(*(undefined4 *)(param_1 + 0x88));
  return 0;
}
