// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02e4115e、LAB_ram_02e411ee，根据条件分支处理，读写参数对象字段，使用常量 0xf44、0xfffffffc、0x8000。
// 名称：FUN_ram_02e41096
// 地址：0x2e41096
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e41096(char *param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int unaff_gp;

  puVar4 = *(uint **)(unaff_gp + 0xf44);
  if (*param_1 == '\0') {
    *puVar4 = *puVar4 & 0xfffffffc;
    puVar4[2] = puVar4[2] | 0x8000;
    return 0;
  }
  uVar1 = *(ushort *)(param_1 + 2);
  uVar2 = *(ushort *)(param_1 + 4);
  *(ushort *)(param_1 + 2) = uVar1 | 4;
  puVar4[10] = (uint)uVar2;
  uVar3 = *(ushort *)(param_1 + 4);
  if (*(int *)(param_1 + 4) == 0x24002d0) {
    puVar4[0xb] = 0x360;
    if ((uVar1 >> 3 & 1) == 0) {
      uVar5 = 0x2d;
      puVar4[0xc] = 0x2d;
    }
    else {
      puVar4[0xc] = 0x17;
      uVar5 = 0x150;
    }
    puVar4[0xe] = uVar5;
    puVar4[0xd] = puVar4[0xc] + 0x23f;
    uVar5 = puVar4[0xe] + 0x23f;
LAB_ram_02e4115e:
    puVar4[0xf] = uVar5;
    uVar5 = 0x271;
  }
  else {
    if (*(int *)(param_1 + 4) != 0x1e002d0) {
      puVar4[0xb] = (uint)uVar2;
      puVar4[0xc] = 0x2b;
      puVar4[0xe] = 0x2b;
      puVar4[0xd] = puVar4[0xc] + 0x1df;
      uVar5 = puVar4[0xe] + 0x1df;
      goto LAB_ram_02e4115e;
    }
    puVar4[0xb] = 0x35a;
    if ((uVar1 >> 3 & 1) == 0) {
      puVar4[0xc] = 0x25;
      puVar4[0xe] = 0x25;
      uVar5 = 0x204;
      puVar4[0xd] = 0x204;
    }
    else {
      puVar4[0xc] = 0x13;
      puVar4[0xe] = 0x11a;
      puVar4[0xd] = 0x102;
      uVar5 = 0x209;
    }
    puVar4[0xf] = uVar5;
    uVar5 = 0x20d;
  }
  puVar4[0x10] = uVar5;
  uVar1 = *(ushort *)(param_1 + 2);
  uVar2 = *(ushort *)(param_1 + 6);
  if (*(int *)(param_1 + 0x10) == 1) {
    puVar4[10] = (int)((uint)uVar3 * 6) >> 3;
    puVar4[0x13] = puVar4[0x13] & 0xfffff7ff;
    if ((uVar1 & 2) == 0) goto LAB_ram_02e411ee;
    uVar5 = (4 - (puVar4[10] >> 1)) + (puVar4[10] >> 3) * -4;
    if (uVar5 == 0) goto LAB_ram_02e411fa;
    uVar5 = puVar4[0x1e] & 0xffffffe3 | 4 | (uVar5 & 3) << 3;
  }
  else {
    if (*(int *)(param_1 + 0x10) == 2) {
      uVar5 = (uint)(uVar2 >> 2);
      puVar4[0x13] = puVar4[0x13] & 0xfffff7ff;
      puVar4[0xd] = puVar4[0xd] - uVar5;
      puVar4[0xf] = puVar4[0xf] - uVar5;
    }
    else {
      puVar4[0x13] = puVar4[0x13] & 0xfffff7ff;
    }
LAB_ram_02e411ee:
    uVar5 = puVar4[0x1e] & 0xffffffe3;
  }
  puVar4[0x1e] = uVar5;
LAB_ram_02e411fa:
  iVar6 = *(int *)(param_1 + 0x14);
  *(int *)(unaff_gp + 0x20714) = iVar6;
  if (iVar6 == 1) {
    puVar4[1] = 0;
    uVar5 = 0x468;
  }
  else {
    uVar5 = ((uVar3 + 0x7f & 0xffffff80) * (uint)uVar2 & 0x7fffffff) >> 6;
    if (iVar6 == 2) {
      uVar7 = puVar4[1] & 0xffffffe3 | 4;
    }
    else {
      uVar7 = puVar4[1] & 0xffffffe3 | 8;
    }
    puVar4[1] = uVar7;
  }
  puVar4[9] = uVar5;
  puVar4[0x12] = (puVar4[0xb] >> 1) + 1;
  if ((uVar1 & 8) == 0) {
    *puVar4 = *puVar4 & 0xfffffff3;
    puVar4[0x11] = 1;
  }
  else {
    *puVar4 = *puVar4 | 0xc;
    puVar4[0x11] = (puVar4[0x10] >> 1) + 1;
    puVar4[10] = puVar4[10] << 1;
    puVar4[0xb] = puVar4[0xb] << 1;
  }
  if (iVar6 == 1) {
    *puVar4 = *puVar4 | 0x80;
    puVar4[0x11] = 0x23;
    puVar4[0x12] = 0;
    puVar4[0x1f] = puVar4[0x1f] | 0x5d;
  }
  else if (iVar6 == 2) {
    *puVar4 = *puVar4 | 0x80;
  }
  puVar4[0x1d] = puVar4[10] * 2 + 0xff >> 8 & 0x3f | (uVar1 & 4) << 9 | puVar4[0x1d] & 0xf0c0 |
                 (uVar1 & 1) << 10 | (uVar1 >> 1 & 1) << 8;
  *puVar4 = *puVar4 & 0xfffffffc;
  puVar4[2] = puVar4[2] | 0x8000;
  return 0;
}
