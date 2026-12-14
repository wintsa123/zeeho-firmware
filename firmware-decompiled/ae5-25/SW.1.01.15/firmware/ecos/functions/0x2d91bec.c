// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10ba6、FUN_ram_02d84d64、FUN_ram_02d84dda，操作全局量 LAB_ram_02d91c30、LAB_ram_02d91c4c，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_ram_02d91bec
// 地址：0x2d91bec
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d91bec(int param_1)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  bool bVar4;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  ushort uVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int unaff_gp;

  iVar10 = *(int *)(param_1 + 0x10);
  iVar11 = *(int *)(param_1 + 0x1c);
  cVar1 = *(char *)(iVar10 + 0x2d5d7);
  *(char *)(iVar10 + 0x2d470) = cVar1;
  switch(cVar1) {
  case '\0':
    uVar5 = 1;
    *(undefined1 *)(iVar10 + 0x2d3c1) = 1;
    break;
  case '\x01':
    uVar5 = 2;
    goto LAB_ram_02d91c30;
  case '\x02':
    *(undefined1 *)(iVar10 + 0x2d3c1) = 3;
    uVar5 = 0;
    break;
  case '\x03':
    uVar5 = 8;
LAB_ram_02d91c30:
    *(undefined1 *)(iVar10 + 0x2d3c1) = uVar5;
    uVar5 = 1;
    break;
  default:
    *(undefined1 *)(iVar10 + 0x2d3c1) = 7;
    *(undefined1 *)(iVar10 + 0x2d3c2) = 0;
    goto LAB_ram_02d91c4c;
  }
  *(undefined1 *)(iVar10 + 0x2d3c2) = uVar5;
LAB_ram_02d91c4c:
  *(byte *)(iVar10 + 0x2d3c4) = *(byte *)(iVar10 + 0x2d2ce);
  cVar2 = *(char *)(iVar10 + 0x2d3b0);
  if (cVar2 == '\0') {
    *(undefined1 *)(iVar10 + 0x2d3c1) = 10;
  }
  *(undefined2 *)(iVar10 + 0x2d482) = *(undefined2 *)(iVar10 + 0x2d292);
  *(uint *)(iVar10 + 0x2d3d4) = *(uint *)(iVar10 + 0x2d3d4) | (*(uint *)(iVar10 + 0x58) & 0x7f) << 8
  ;
  *(undefined4 *)(iVar10 + 0x2d458) = 0;
  if (cVar1 == '\x03') {
    *(undefined4 *)(iVar10 + 0x2d488) = *(undefined4 *)(iVar10 + 0x2d4e0);
    *(undefined4 *)(iVar10 + 0x2d48c) = *(undefined4 *)(iVar10 + 0x2d4e4);
    *(undefined4 *)(iVar10 + 0x2d490) = *(undefined4 *)(iVar10 + 0x2d4e8);
    *(undefined4 *)(iVar10 + 0x2d494) = *(undefined4 *)(iVar10 + 0x2d4f4);
    *(undefined4 *)(iVar10 + 0x2d498) = *(undefined4 *)(iVar10 + 0x2d4f8);
    *(undefined4 *)(iVar10 + 0x2d49c) = *(undefined4 *)(iVar10 + 0x2d4ec);
    *(undefined4 *)(iVar10 + 0x2d4a8) = *(undefined4 *)(iVar10 + 0x2d4fc);
    *(undefined4 *)(iVar10 + 0x2d4a0) = *(undefined4 *)(iVar10 + 0x2d504);
    *(undefined4 *)(iVar10 + 0x2d4ac) = *(undefined4 *)(iVar10 + 0x2d4f0);
    *(undefined4 *)(iVar10 + 0x2d4b0) = *(undefined4 *)(iVar10 + 0x2d500);
    *(uint *)(iVar10 + 0x2d4a4) = *(byte *)(iVar10 + 0x2d5af) + 1;
  }
  if (*(int *)(iVar10 + 0x2d560) == 2) {
    *(uint *)(iVar10 + 0x2d3ec) = (uint)(*(char *)(iVar10 + 0x2d55e) == '\0');
  }
  else {
    bVar4 = *(char *)(iVar10 + 0x2d55e) == '\0';
    uVar12 = (uint)bVar4;
    *(ushort *)(iVar10 + 0x2d3d2) =
         bVar4 | 0x602 | (ushort)*(byte *)(iVar10 + 0x2d2ce) << 8 |
         (ushort)*(byte *)(iVar10 + 0x2d378) << 3;
    if (*(char *)(iVar10 + 0x2d341) == '\x01') {
      uVar12 = 0;
    }
    else if (*(char *)(iVar10 + 0x2d341) == '\x02') {
      uVar12 = 1;
    }
    *(uint *)(iVar10 + 0x2d3ec) = uVar12;
    uVar8 = 0;
    *(ushort *)(iVar10 + 0x2d47c) = (ushort)*(byte *)(iVar10 + 0x2d4c0) << 3;
    *(ushort *)(iVar10 + 0x2d47e) = (ushort)*(byte *)(iVar10 + 0x2d5d8);
    if (*(byte *)(iVar10 + 0x2d4c1) == 0) {
      uVar8 = 4;
    }
    *(ushort *)(iVar10 + 0x2d480) =
         (*(ushort *)(iVar10 + 0x2d5da) | uVar8) & ~((ushort)*(byte *)(iVar10 + 0x2d4c1) << 1);
  }
  *(undefined2 *)(iVar10 + 0x2d3ca) = *(undefined2 *)(iVar10 + 0x2d3aa);
  *(undefined2 *)(iVar10 + 0x2d3cc) = *(undefined2 *)(iVar10 + 0x2d3a8);
  *(undefined2 *)(iVar10 + 0x2d3ce) = *(undefined2 *)(iVar10 + 0x3e);
  *(undefined2 *)(iVar10 + 0x2d3d0) = *(undefined2 *)(iVar10 + 0x3c);
  bVar3 = *(byte *)(iVar10 + 0x2d5d7);
  if (bVar3 == 2) {
    *(short *)(iVar10 + 0x2d472) = (short)*(undefined4 *)(iVar10 + 0x2d5b8);
    *(short *)(iVar10 + 0x2d474) = (short)((uint)*(undefined4 *)(iVar10 + 0x2d5b8) >> 0x10);
    *(undefined2 *)(iVar10 + 0x2d476) = *(undefined2 *)(iVar10 + 0x2d5be);
    *(undefined2 *)(iVar10 + 0x2d478) = *(undefined2 *)(iVar10 + 0x2d5bc);
    *(undefined2 *)(iVar10 + 0x2d47a) = *(undefined2 *)(iVar10 + 0x2d558);
  }
  *(char *)(iVar10 + 0x2d484) = cVar2;
  *(undefined1 *)(iVar10 + 0x2d485) = *(undefined1 *)(iVar10 + 0x2d598);
  *(undefined1 *)(iVar10 + 0x2d4b5) = 0;
  if ((*(uint *)(*(int *)(param_1 + 0x1c) + 0x14c) >> 1 & 1) == 0) goto LAB_ram_02d91ec4;
  uVar12 = *(uint *)(iVar10 + 0x2d6f0);
  if (bVar3 < 2) {
    uVar7 = 1;
    if ((uVar12 & 0xf) != 0) goto LAB_ram_02d91e82;
  }
  else {
    if (bVar3 == 2) {
      if ((uVar12 & 0xf) == 2) {
        if ((uVar12 & 0x10) != 0) {
          *(undefined1 *)(iVar10 + 0x2d4b5) = 2;
        }
        uVar7 = 3;
        goto LAB_ram_02d91e84;
      }
      if ((uVar12 & 0x10) != 0) {
        *(undefined1 *)(iVar10 + 0x2d4b5) = 3;
      }
    }
LAB_ram_02d91e82:
    uVar7 = 4;
  }
LAB_ram_02d91e84:
  if (cVar2 == '\0') {
    if ((uVar12 & 0x20) == 0) {
      if ((uVar12 >> 4 & 1) != 0) {
        *(undefined1 *)(iVar10 + 0x2d4b5) = 3;
      }
    }
    else {
      *(undefined1 *)(iVar10 + 0x2d4b5) = 1;
      *(uint *)(iVar10 + 0x2d6f0) = uVar12 & 0xffffffdf;
    }
  }
  *(uint *)(iVar10 + 0x2d6f0) = uVar7 | *(uint *)(iVar10 + 0x2d6f0) & 0xfffffff0;
LAB_ram_02d91ec4:
  FUN_ram_02d10ba6(*(undefined4 *)(iVar10 + 0x2d348),iVar10 + 0x2d3c0,0xf8);
  iVar6 = *(int *)(unaff_gp + -0x1e184);
  puVar9 = (undefined1 *)(iVar6 + 0x40);
  do {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  } while (puVar9 != (undefined1 *)(iVar6 + 0x80));
  if (*(int *)(iVar11 + 4) == 0x20) {
    FUN_ram_02d84d64(param_1,*(undefined4 *)(iVar10 + 0x2d348));
  }
  else {
    FUN_ram_02d84dda(param_1,*(undefined4 *)(iVar10 + 0x2d348),0);
  }
  if (((*(char *)(iVar10 + 0x2d2c4) == '\x02') && (0 < *(int *)(iVar10 + 0x2d2c8))) &&
     (*(char *)(iVar10 + 0x2d484) == '\0')) {
    *(int *)(iVar10 + 0x2d2c8) = *(int *)(iVar10 + 0x2d2c8) + -1;
  }
  if (*(char *)(iVar10 + 0x2d4b5) == '\x01') {
    *(undefined1 *)(iVar10 + 0x2d3b0) = *(undefined1 *)(iVar10 + 0x2d598);
  }
  if (*(char *)(iVar10 + 0x2d5d7) != '\x02') {
    *(undefined1 *)(iVar10 + 0x2d598) = *(undefined1 *)(iVar10 + 0x2d3b0);
  }
  return 1;
}
