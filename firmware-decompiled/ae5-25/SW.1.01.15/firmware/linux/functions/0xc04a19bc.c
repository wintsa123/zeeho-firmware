// 功能：并行查找入口：先在父目录用 __d_lookup_rcu/__d_lookup 查找；命中 DCACHE_PAR_LOOKUP 的正在查找 dentry 则挂到其 d_wait 队列等待；未命中则 d_alloc 分配并置 PAR_LOOKUP，返回新 dentry 供文件系统 lookup。
// 名称：d_alloc_parallel
// 地址：0xc04a19bc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * d_alloc_parallel(int *param_1,int *param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piStack_58;
  uint uStack_54;
  int iStack_50;
  uint *puStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  iVar6 = *param_2;
  iStack_50 = -0x3f7bc7b8;
  uVar4 = (iVar6 + ((uint)param_1 >> 6)) * 0x61c88647 >> 0x16;
  uStack_54 = uVar4;
  uStack_48 = param_3;
  puStack_4c = (uint *)d_alloc();
  piStack_58 = (int *)(uVar4 * 4 + -0x3f7bc7b8);
  if (puStack_4c == (uint *)0x0) {
    return (uint *)&DAT_fffffff4;
  }
  uStack_44 = (uint)&piStack_58 & 0xffffe000;
LAB_c04a1a0e:
  do {
    while( true ) {
      iVar9 = _DAT_c0843844;
      iVar7 = *(int *)(param_1[10] + 0x110);
      do {
      } while (_DAT_c0843844 << 0x1f < 0);
      puVar1 = (uint *)__d_lookup_rcu(param_1,param_2,&uStack_40);
      if (puVar1 == (uint *)0x0) break;
      iVar9 = lockref_get_not_dead(puVar1 + 0x15);
      if (iVar9 != 0) {
        if (uStack_40 == puVar1[1]) {
          dput_part_0(puStack_4c);
          return puVar1;
        }
        dput_part_0(puVar1);
      }
    }
  } while (((_DAT_c0843844 != iVar9) || (iVar7 << 0x1f < 0)) ||
          (iVar7 != *(int *)(param_1[10] + 0x110)));
  piVar5 = (int *)*piStack_58;
  do {
    if (piVar5 == (int *)0x0) {
      puStack_4c[0x1a] = uStack_48;
      *puStack_4c = *puStack_4c | 0x10000000;
      uVar4 = *(uint *)(iStack_50 + uStack_54 * 4);
      puStack_4c[0x20] = uVar4;
      if (uVar4 != 0) {
        *(uint **)(uVar4 + 4) = puStack_4c + 0x20;
      }
      puStack_4c[0x21] = (uint)piStack_58;
      *(uint **)(iStack_50 + uStack_54 * 4) = puStack_4c + 0x20;
      return puStack_4c;
    }
    if ((piVar5[-0x1a] == iVar6) && ((int *)piVar5[-0x1c] == param_1)) {
      puVar1 = (uint *)(piVar5 + -0x20);
      if (*param_1 << 0x1e < 0) {
        uVar4 = (**(code **)(param_1[0x16] + 0xc))(puVar1,piVar5[-0x19],piVar5[-0x18],param_2);
      }
      else {
        uVar4 = piVar5[-0x19];
        if (uVar4 != param_2[1]) goto LAB_c04a1a4e;
        uVar2 = uVar4 & 3;
        iVar7 = param_2[2] + uVar4;
        iVar9 = uVar4 + piVar5[-0x18];
        while( true ) {
          uVar8 = *(uint *)(iVar7 - uVar4);
          uVar3 = *(uint *)(iVar9 - uVar4);
          if (uVar2 == uVar4) break;
          if (uVar3 != uVar8) goto LAB_c04a1a4e;
          uVar4 = uVar4 - 4;
          if (uVar4 == 0) goto LAB_c04a1ac2;
        }
        uVar4 = (uVar3 ^ uVar8) & ~(-1 << (uVar2 << 3));
      }
      if (uVar4 == 0) break;
    }
LAB_c04a1a4e:
    piVar5 = (int *)*piVar5;
  } while( true );
LAB_c04a1ac2:
  iVar9 = lockref_get_not_dead(piVar5 + -0xb);
  if (iVar9 == 0) goto LAB_c04a1a0e;
  if (piVar5[-0x20] << 3 < 0) {
    uStack_38 = *(undefined4 *)(uStack_44 + 0xc);
    uStack_3c = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_34 = 0xc0434289;
    add_wait_queue(piVar5[-6],&uStack_3c);
    uVar4 = uStack_44;
    do {
      **(undefined4 **)(uVar4 + 0xc) = 2;
      schedule();
    } while (piVar5[-0x20] << 3 < 0);
  }
  if (((piVar5[-0x1a] == iVar6) && ((int *)piVar5[-0x1c] == param_1)) && (piVar5[-0x1d] != 0)) {
    if (*param_1 << 0x1e < 0) {
      uVar4 = (**(code **)(param_1[0x16] + 0xc))(puVar1,piVar5[-0x19],piVar5[-0x18],param_2);
joined_r0xc04a1c28:
      if (uVar4 == 0) {
LAB_c04a1c2a:
        dput_part_0(puStack_4c);
        return puVar1;
      }
    }
    else {
      uVar4 = piVar5[-0x19];
      if (uVar4 == param_2[1]) {
        uVar2 = uVar4 & 3;
        iVar9 = piVar5[-0x18] + uVar4;
        iVar7 = param_2[2] + uVar4;
        while( true ) {
          uVar8 = *(uint *)(iVar7 - uVar4);
          uVar3 = *(uint *)(iVar9 - uVar4);
          if (uVar2 == uVar4) break;
          if (uVar3 != uVar8) goto LAB_c04a1b3e;
          uVar4 = uVar4 - 4;
          if (uVar4 == 0) goto LAB_c04a1c2a;
        }
        uVar4 = (uVar3 ^ uVar8) & ~(-1 << (uVar2 << 3));
        goto joined_r0xc04a1c28;
      }
    }
  }
LAB_c04a1b3e:
  if (puVar1 != (uint *)0x0) {
    dput_part_0(puVar1);
  }
  goto LAB_c04a1a0e;
}
