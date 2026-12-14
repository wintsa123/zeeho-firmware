// 功能：向FIB表插入路由核心：查找可复用fib_info或fib_create_info创建，定位/插入fib_alias到trie，合并已有项；随后rt_cache_flush、notifier与rtmsg_fib通知，失败时回收资源。
// 名称：fib_table_insert
// 地址：0xc0680550
// 组件：Linux
// 反编译器：Ghidra 12.2

uint fib_table_insert(undefined4 param_1,int param_2,byte *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  int extraout_r3;
  uint *puVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int *piStack_60;
  undefined4 uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  byte bStack_34;
  byte bStack_33;
  undefined2 uStack_32;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  puVar9 = *(uint **)(param_2 + 0x18);
  uVar17 = (uint)*param_3;
  bVar1 = param_3[1];
  uVar10 = 0x20 - uVar17 & 0xff;
  if (0x20 < uVar17) {
    return 0xffffffea;
  }
  uVar11 = *(uint *)(param_3 + 0xc);
  uVar15 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
           uVar11 >> 0x18;
  if ((uVar17 != 0x20) && (uVar15 << uVar17 != 0)) {
    return 0xffffffea;
  }
  uVar4 = fib_create_info(param_3);
  if (0xfffff000 < uVar4) {
    return uVar4;
  }
  uVar12 = 0;
  puVar8 = puVar9;
  do {
    puVar14 = puVar8;
    puVar8 = (uint *)puVar14[uVar12 + 2];
    uStack_44 = param_1;
    uStack_40 = uVar15;
    uStack_3c = uVar17;
    uStack_38 = uVar4;
    if (puVar8 == (uint *)0x0) {
LAB_c06805c8:
      uVar12 = *(uint *)(param_3 + 0x38);
      uVar10 = 0x200;
      puVar8 = (uint *)0x0;
      piStack_60 = (int *)0x0;
      goto LAB_c06805d2;
    }
    uVar12 = (*puVar8 ^ uVar15) >> (sbyte)puVar8[1];
    if ((uint)(1 << (uint)*(byte *)((int)puVar8 + 5)) <= uVar12) goto LAB_c06805c8;
  } while (*(byte *)((int)puVar8 + 5) != 0);
  iVar5 = *(int *)(param_2 + 8);
  piVar6 = (int *)fib_find_alias(puVar8 + 2,uVar10,bVar1,*(undefined4 *)(uVar4 + 0x2c),iVar5);
  piStack_60 = piVar6;
  if ((piVar6 == (int *)0x0) || (*(byte *)(piVar6 + 3) != bVar1)) {
    uVar12 = *(uint *)(param_3 + 0x38);
LAB_c06806ee:
    uVar10 = 0x200;
LAB_c06805d2:
    if (-1 < (int)(uVar12 << 0x15)) {
      uVar15 = 0xfffffffe;
      goto LAB_c06805dc;
    }
    iVar5 = kmem_cache_alloc(DAT_c0802e10,0x24000c0);
    if (iVar5 != 0) {
      *(uint *)(iVar5 + 8) = uVar4;
      uVar13 = *(undefined4 *)(param_2 + 8);
      bVar3 = param_3[4];
      *(byte *)(iVar5 + 0xc) = bVar1;
      *(undefined4 *)(iVar5 + 0x10) = uVar13;
      *(byte *)(iVar5 + 0xd) = bVar3;
      *(char *)(iVar5 + 0xf) = (char)(0x20 - uVar17);
      *(undefined2 *)(iVar5 + 0x14) = 0xffff;
      *(undefined1 *)(iVar5 + 0xe) = 0;
      uVar15 = fib_insert_alias(puVar9,puVar14,puVar8,iVar5,piStack_60,uVar15);
      if (uVar15 == 0) {
        if (uVar17 == 0) {
          *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
        }
        rt_cache_flush(*(undefined4 *)(param_3 + 0x40));
        uStack_30 = *(undefined4 *)(param_2 + 8);
        bStack_33 = param_3[4];
        uStack_2c = *(undefined4 *)(param_3 + 0x38);
        uStack_32 = 0;
        bStack_34 = bVar1;
        blocking_notifier_call_chain(&DAT_c0830d68,0,&uStack_44);
        rtmsg_fib(0x18,uVar11,iVar5,uVar17,*(undefined4 *)(iVar5 + 0x10),param_3 + 0x3c,
                  uVar10 | 0x400);
        return 0;
      }
      kmem_cache_free(DAT_c0802e10,iVar5);
      goto LAB_c06805dc;
    }
  }
  else {
    uVar12 = *(uint *)(param_3 + 0x38);
    if (extraout_r3 != *(int *)(piVar6[2] + 0x2c)) goto LAB_c06806ee;
    if ((int)(uVar12 << 0x16) < 0) {
LAB_c0680774:
      uVar15 = 0xffffffef;
      goto LAB_c06805dc;
    }
    do {
      if ((((*(byte *)((int)piStack_60 + 0xf) != uVar10) || (iVar5 != piStack_60[4])) ||
          (*(byte *)(piStack_60 + 3) != bVar1)) || (extraout_r3 != *(int *)(piStack_60[2] + 0x2c)))
      break;
      if (*(byte *)((int)piStack_60 + 0xd) == param_3[4] && piStack_60[2] == uVar4) {
        if (-1 < (int)(uVar12 << 0x17)) goto LAB_c0680774;
        if (piVar6 == piStack_60) {
          uVar15 = 0;
        }
        else {
          uVar15 = 0xffffffef;
        }
        goto LAB_c06805dc;
      }
      piStack_60 = (int *)*piStack_60;
    } while (piStack_60 != (int *)0x0);
    if (-1 < (int)(uVar12 << 0x17)) {
      if ((uVar12 & 0x800) == 0) {
        uVar10 = 0;
        piStack_60 = piVar6;
      }
      else {
        uVar10 = 0x800;
      }
      goto LAB_c06805d2;
    }
    piVar7 = (int *)kmem_cache_alloc(DAT_c0802e10,0x24000c0);
    if (piVar7 != (int *)0x0) {
      iVar5 = piVar6[3];
      iVar16 = piVar6[2];
      *(byte *)((int)piVar7 + 0xd) = param_3[4];
      *(char *)(piVar7 + 3) = (char)iVar5;
      piVar7[2] = uVar4;
      bVar1 = *(byte *)((int)piVar6 + 0xe);
      iVar5 = *(int *)(param_2 + 8);
      *(byte *)((int)piVar7 + 0xe) = bVar1 & 0xfe;
      uVar2 = *(undefined1 *)((int)piVar6 + 0xf);
      piVar7[4] = iVar5;
      *(undefined2 *)(piVar7 + 5) = 0xffff;
      *(undefined1 *)((int)piVar7 + 0xf) = uVar2;
      iVar5 = *piVar6;
      *piVar7 = iVar5;
      piVar7[1] = piVar6[1];
      *(int **)piVar7[1] = piVar7;
      if (iVar5 != 0) {
        *(int **)(*piVar7 + 4) = piVar7;
      }
      piVar6[1] = 0x200;
      call_rcu_sched(piVar6 + 6,0xc067faf5);
      fib_release_info(iVar16);
      if ((int)((uint)bVar1 << 0x1f) < 0) {
        rt_cache_flush(*(undefined4 *)(param_3 + 0x40));
      }
      bStack_34 = (byte)piVar7[3];
      bStack_33 = param_3[4];
      uStack_2c = *(undefined4 *)(param_3 + 0x38);
      uStack_30 = *(undefined4 *)(param_2 + 8);
      uStack_32 = 0;
      blocking_notifier_call_chain(&DAT_c0830d68,0,&uStack_44);
      rtmsg_fib(0x18,uVar11,piVar7,uVar17,*(undefined4 *)(param_2 + 8),param_3 + 0x3c,0x100);
      return 0;
    }
  }
  uVar15 = 0xffffff97;
LAB_c06805dc:
  fib_release_info(uVar4);
  return uVar15;
}
