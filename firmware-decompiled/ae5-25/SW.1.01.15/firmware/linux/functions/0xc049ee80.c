// 功能：select 系统调用核心：从用户复制 in/out/ex 三组 fd_set（6 个 bitset，含大小计算），分配 fds_bits 数组（大集合用 vmalloc、小集合用 kmalloc），调用 do_select，再把结果回写用户并释放内存。
// 名称：core_sys_select
// 地址：0xc049ee80
// 组件：Linux
// 反编译器：Ghidra 12.2

int core_sys_select(int param_1,uint param_2,uint param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 auStack_148 [4];
  undefined1 *puStack_144;
  undefined1 *puStack_140;
  undefined1 *puStack_13c;
  undefined1 *puStack_138;
  undefined1 *puStack_134;
  undefined1 *puStack_130;
  undefined1 *puStack_12c;
  undefined1 auStack_128 [260];

  if (param_1 < 0) {
    return -0x16;
  }
  iVar1 = **(int **)(*(int *)(*(int *)(((uint)auStack_148 & 0xffffe000) + 0xc) + 0x330) + 0x10);
  if (iVar1 <= param_1) {
    param_1 = iVar1;
  }
  uVar3 = param_1 + 0x1fU >> 5;
  uVar5 = uVar3 * 4;
  if (uVar5 < 0x2b) {
    puVar7 = auStack_128;
    puStack_13c = puVar7 + uVar5;
    puStack_138 = puStack_13c + uVar5;
    puVar4 = puStack_138 + uVar5;
    puStack_130 = puVar4 + uVar5;
    puStack_12c = puStack_130 + uVar5;
    puStack_140 = puVar7;
    puStack_134 = puVar4;
    if (param_2 != 0) goto LAB_c049ef12;
    if (uVar3 != 0) goto LAB_c049f09c;
    if (param_3 != 0) {
      uVar6 = *(uint *)(((uint)auStack_148 & 0xffffe000) + 8);
      if (param_3 <= uVar6) {
        uVar6 = 0;
      }
      if (uVar6 == 0) goto LAB_c049f042;
    }
joined_r0xc049f066:
    if (param_4 != 0) {
LAB_c049ef78:
      uVar6 = *(uint *)(((uint)auStack_148 & 0xffffe000) + 8);
      if (!CARRY4(param_4,uVar5) && param_4 + uVar5 <= uVar6) {
        uVar6 = 0;
      }
      if (uVar6 == 0) {
        puStack_144 = puVar4;
        uVar6 = arm_copy_from_user(puVar4,param_4,uVar5);
        puVar4 = puStack_144;
      }
      else {
        uVar6 = uVar5;
      }
      if (uVar6 != 0) {
        iVar1 = -0xe;
        __memzero(puVar4 + (uVar5 - uVar6),uVar6);
        goto LAB_c049efea;
      }
      if (uVar3 != 0) goto LAB_c049f0ec;
    }
LAB_c049efb0:
    iVar1 = do_select(param_1,&puStack_140,param_5);
    if (iVar1 < 0) goto LAB_c049efea;
    if ((iVar1 == 0) &&
       (**(int **)(*(int *)(((uint)auStack_148 & 0xffffe000) + 0xc) + 4) << 0x1f < 0)) {
      iVar1 = -0x202;
      goto LAB_c049efea;
    }
    if ((((param_2 == 0) || (iVar2 = arm_copy_to_user(param_2,puStack_134,uVar5), iVar2 == 0)) &&
        ((param_3 == 0 || (iVar2 = arm_copy_to_user(param_3,puStack_130,uVar5), iVar2 == 0)))) &&
       ((param_4 == 0 || (iVar2 = arm_copy_to_user(param_4,puStack_12c,uVar5), iVar2 == 0))))
    goto LAB_c049efea;
  }
  else {
    uVar6 = uVar3 * 0x18;
    puStack_140 = (undefined1 *)__kmalloc(uVar6,0x24002c0);
    if (puStack_140 == (undefined1 *)0x0 && 0x1000 < uVar6) {
      puStack_140 = (undefined1 *)vmalloc(uVar6);
    }
    if (puStack_140 == (undefined1 *)0x0) {
      return -0xc;
    }
    puStack_13c = puStack_140 + uVar5;
    puStack_138 = puStack_13c + uVar5;
    puStack_134 = puStack_138 + uVar5;
    puStack_130 = puStack_134 + uVar5;
    puStack_12c = puStack_130 + uVar5;
    if (param_2 != 0) {
LAB_c049ef12:
      puVar7 = puStack_140;
      uVar6 = *(uint *)(((uint)auStack_148 & 0xffffe000) + 8);
      if (!CARRY4(param_2,uVar5) && param_2 + uVar5 <= uVar6) {
        uVar6 = 0;
      }
      if (uVar6 == 0) {
        uVar6 = arm_copy_from_user(puStack_140,param_2,uVar5);
      }
      else {
        uVar6 = uVar5;
      }
      if (uVar6 != 0) {
        iVar1 = -0xe;
        __memzero(puVar7 + (uVar5 - uVar6),uVar6);
        goto LAB_c049efea;
      }
      if (param_3 != 0) {
        uVar6 = *(uint *)(((uint)auStack_148 & 0xffffe000) + 8);
        if (!CARRY4(param_3,uVar5) && param_3 + uVar5 <= uVar6) {
          uVar6 = 0;
        }
        puVar4 = puStack_13c;
        if (uVar6 == 0) goto LAB_c049f042;
        uVar6 = uVar5;
        goto LAB_c049ef68;
      }
      puVar4 = puStack_138;
      if (uVar3 == 0) goto joined_r0xc049f066;
LAB_c049f0d2:
      __memzero(puStack_13c,uVar5);
      puVar4 = puStack_138;
      if (param_4 != 0) goto LAB_c049ef78;
LAB_c049f0e4:
      __memzero(puStack_138,uVar5);
LAB_c049f0ec:
      __memzero(puStack_134,uVar5);
      __memzero(puStack_130,uVar5);
      __memzero(puStack_12c,uVar5);
      goto LAB_c049efb0;
    }
LAB_c049f09c:
    puVar7 = puStack_140;
    __memzero(puStack_140,uVar5);
    if (param_3 == 0) goto LAB_c049f0d2;
    uVar6 = *(uint *)(((uint)auStack_148 & 0xffffe000) + 8);
    if (!CARRY4(param_3,uVar5) && param_3 + uVar5 <= uVar6) {
      uVar6 = 0;
    }
    puVar4 = puStack_13c;
    if (uVar6 == 0) {
LAB_c049f042:
      puStack_144 = puVar4;
      uVar6 = arm_copy_from_user(puVar4,param_3,uVar5);
      puVar4 = puStack_144;
LAB_c049ef68:
      if (uVar6 != 0) {
        puVar4 = puVar4 + (uVar5 - uVar6);
        uVar5 = uVar6;
        goto LAB_c049f0c8;
      }
      puVar4 = puStack_138;
      if (param_4 != 0) goto LAB_c049ef78;
      if (uVar3 == 0) goto LAB_c049efb0;
      goto LAB_c049f0e4;
    }
LAB_c049f0c8:
    __memzero(puVar4,uVar5);
  }
  iVar1 = -0xe;
LAB_c049efea:
  if (puVar7 != auStack_128) {
    kvfree(puVar7);
  }
  return iVar1;
}
