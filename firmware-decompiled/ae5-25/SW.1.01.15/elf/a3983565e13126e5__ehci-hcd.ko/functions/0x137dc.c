// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 disableIRQinterrupts、kmem_cache_alloc、__aeabi_idiv、usb_calc_bus_time，操作全局量 DAT_00018327，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000137dc
// 地址：0x137dc
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_000137dc(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;

  uVar8 = (*(uint *)(param_2 + 0x30) & 0x7ffff) >> 0xf;
  if ((*(uint *)(param_2 + 0x30) & 0x80) == 0) {
    iVar9 = uVar8 + 0x82;
  }
  else {
    iVar9 = uVar8 + 0x72;
  }
  iVar9 = *(int *)(*(int *)(param_2 + 0x28) + iVar9 * 4);
  disableIRQinterrupts();
  piVar10 = *(int **)(iVar9 + 0x20);
  if (piVar10 == (int *)0x0) {
    piVar10 = (int *)kmem_cache_alloc(_DAT_0001b1f0,0x2088020);
    if (piVar10 == (int *)0x0) {
      return (int *)0x0;
    }
    piVar10[5] = (int)(piVar10 + 4);
    piVar10[0xe] = 29999;
    piVar10[2] = (int)(piVar10 + 2);
    piVar10[3] = (int)(piVar10 + 2);
    piVar10[4] = (int)(piVar10 + 4);
    *(undefined2 *)((int)piVar10 + 0x2e) = 29999;
    *(int **)(iVar9 + 0x20) = piVar10;
    puVar12 = *(uint **)(param_2 + 0x28);
    iVar9 = *(int *)(param_2 + 0x2c);
    uVar13 = *(uint *)(param_2 + 0x30) & 0x80;
    uVar7 = *(ushort *)(iVar9 + 4);
    uVar8 = (uint)uVar7;
    uVar11 = (*(uint *)(param_2 + 0x30) & 0x7ffff) >> 0xf;
    if (uVar13 == 0) {
      uVar14 = 0;
    }
    else {
      uVar14 = 0x800;
    }
    if (puVar12[7] == 3) {
      uVar3 = (uVar8 & 0x1fff) >> 0xb;
      uVar8 = uVar8 & 0x7ff;
      *(undefined1 *)((int)piVar10 + 5) = 1;
      iVar2 = uVar3 * uVar8 + uVar8;
      uVar6 = *puVar12;
      piVar10[0x13] = uVar8 | uVar14;
      piVar10[0x12] = uVar6 | uVar11 << 8;
      piVar10[0x14] = uVar3 + 1;
      uVar14 = *(uint *)(param_2 + 0x6c);
      uVar8 = uVar14;
      if (0x3f < uVar14) {
        uVar8 = 0x40;
      }
      uVar3 = (((uint)(iVar2 * 0x38) / 6) * 0x823 + 0x9c1f9) / 1000 + 0x3ec;
      uVar6 = uVar3 / 1000;
      *(char *)((int)piVar10 + 0x32) = (char)uVar6;
      bVar1 = *(byte *)(iVar9 + 6);
      *(short *)(piVar10 + 0x10) = (short)uVar14;
      uVar5 = bVar1 - 1;
      *(short *)(piVar10 + 0xb) = (short)((int)uVar14 >> 3);
      uVar14 = 1 << (uVar5 & 0xff);
      if (uVar14 <= uVar8) {
        uVar8 = uVar14;
      }
      *(char *)(piVar10 + 0xd) = (char)uVar8;
      iVar4 = __aeabi_idiv(uVar6 << 3,uVar8,uVar5,uVar3 * 0x10624dd3);
      uVar7 = (ushort)iVar2;
      piVar10[0x11] = iVar4;
    }
    else {
      uVar14 = uVar11 << 8 | puVar12[9] << 0x18 | *puVar12 | **(int **)puVar12[8] << 0x10;
      *(char *)((int)piVar10 + 0x32) =
           (char)(((((uVar8 * 0x38) / 6) * 0x823 + 0x9c1f9) / 1000 + 0x3ec) / 1000);
      iVar9 = 0;
      if (puVar12[8] != 0) {
        iVar9 = *(int *)(puVar12[8] + 8);
      }
      iVar2 = usb_calc_bus_time(puVar12[7],uVar13,1);
      uVar8 = (uVar8 + 0xbb) / 0xbc;
      if (uVar8 == 0) {
        uVar8 = 1;
      }
      *(short *)(piVar10 + 10) = (short)((iVar9 + iVar2 + 999) / 1000);
      if (uVar13 == 0) {
        uVar3 = (uint)*(byte *)((int)piVar10 + 0x32);
        bVar1 = *(byte *)((int)piVar10 + 0x33);
        *(ushort *)((int)piVar10 + 0x2a) = (ushort)(byte)(&DAT_00018327)[uVar8];
      }
      else {
        uVar3 = 1;
        bVar1 = *(byte *)((int)piVar10 + 0x32);
        uVar14 = uVar14 | 0x80000000;
        *(undefined1 *)((int)piVar10 + 0x32) = 1;
        *(byte *)((int)piVar10 + 0x33) = bVar1;
        *(ushort *)((int)piVar10 + 0x2a) = ((short)(1 << (uVar8 + 2 & 0xff)) + -1) * 0x400 | 1;
      }
      iVar9 = *(int *)(param_2 + 0x2c);
      uVar6 = *(uint *)(param_2 + 0x6c);
      uVar8 = uVar6;
      if (7 < uVar6) {
        uVar8 = 8;
      }
      uVar5 = 1 << (*(byte *)(iVar9 + 6) - 1 & 0xff);
      *(short *)(piVar10 + 0xb) = (short)uVar6;
      *(short *)(piVar10 + 0x10) = (short)((uVar6 & 0xffff) << 3);
      if (uVar8 <= uVar5) {
        uVar5 = uVar8;
      }
      *(char *)((int)piVar10 + 0x35) = (char)uVar5;
      *(char *)(piVar10 + 0xd) = (char)((uVar5 & 0xff) << 3);
      iVar2 = __aeabi_idiv(uVar3 + bVar1);
      piVar10[0x15] = uVar14;
      piVar10[0x11] = iVar2;
    }
    piVar10[6] = (int)puVar12;
    *(byte *)(piVar10 + 1) = (byte)uVar13 | (byte)uVar11;
    piVar10[7] = iVar9;
    *(ushort *)((int)piVar10 + 0x42) = uVar7;
  }
  else if (*piVar10 != 0) {
    return (int *)0x0;
  }
  return piVar10;
}
