// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476、FUN_ram_02d10b6c、FUN_ram_02e132f6、FUN_ram_02e13a8e、FUN_ram_02e6c046，使用字符串 "unsupported MJPEG, (%dx%d) is over than suppo…"，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_ram_02e13b94
// 地址：0x2e13b94
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e13b94(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  byte *pbVar15;
  uint local_44;
  uint local_40;
  undefined4 local_38;
  undefined4 local_34;

  if (*(byte *)(param_1 + 0x141) != 0) {
    puVar11 = *(undefined4 **)(param_1 + 0x37fc);
    uVar5 = FUN_ram_02d1b476((uint)*(byte *)(param_1 + 0x141) << 3);
    *puVar11 = uVar5;
    if (**(int **)(param_1 + 0x37fc) != 0) {
      FUN_ram_02d10b6c(**(int **)(param_1 + 0x37fc),0,(uint)*(byte *)(param_1 + 0x141) << 3);
    }
  }
  local_40 = 0x5634504d;
  pbVar15 = (byte *)(param_1 + 0x102);
  iVar12 = 0;
  uVar13 = 0xffffffff;
  local_44 = 0x31637661;
  do {
    if ((int)(uint)*(byte *)(param_1 + 0x141) <= iVar12) {
      return;
    }
    bVar4 = *pbVar15;
    pbVar15 = pbVar15 + 1;
    iVar9 = param_1 + (uint)bVar4 * 0xb0;
    piVar14 = (int *)(iVar9 + 0x1d8);
    *piVar14 = 1;
    FUN_ram_02e132f6(param_1,iVar12);
    FUN_ram_02e13a8e(param_1,iVar12);
    switch(*(undefined4 *)(iVar9 + 0x1dc)) {
    case 1:
      iVar7 = *(int *)(*(int *)(param_1 + 0x37ac) + 4);
      bVar4 = *(byte *)(iVar7 + 0x13);
      bVar1 = *(byte *)(iVar7 + 0x10);
      bVar2 = *(byte *)(iVar7 + 0x11);
      bVar3 = *(byte *)(iVar7 + 0x12);
      local_38 = 0x47504a4d;
      local_34 = 0x67706a6d;
      iVar6 = FUN_ram_02e6c046(iVar7 + 0x10,&local_38,4);
      if ((iVar6 == 0) || (iVar6 = FUN_ram_02e6c046(iVar7 + 0x10,&local_34,4), iVar6 == 0)) {
        iVar6 = *(int *)(param_1 + 0x37a8) + iVar12 * 100;
        if ((0x500 < *(int *)(iVar6 + 4)) || (0x2d0 < *(int *)(iVar6 + 8))) {
          FUN_ram_02e6869e("unsupported MJPEG, (%dx%d) is over than supported resolution (1280x720)\n"
                           ,*(int *)(iVar6 + 4),*(undefined4 *)(iVar6 + 8));
          *piVar14 = 0;
        }
        uVar13 = 0x47504a4d;
      }
      else {
        uVar13 = (uint)bVar3 << 0x10 | (uint)bVar4 << 0x18 | (uint)bVar1 | (uint)bVar2 << 8;
      }
      break;
    default:
      *piVar14 = 0;
      break;
    case 3:
    case 4:
    case 7:
      uVar13 = local_40;
      break;
    case 6:
      *(undefined4 *)(param_1 + 0x3844) = 0;
      uVar13 = local_44;
      break;
    case 10:
    case 0xb:
      *piVar14 = 0;
    case 8:
    case 9:
      uVar13 = 0xffffffff;
      break;
    case 0xc:
      uVar13 = 0x52563330;
      break;
    case 0xd:
      uVar13._0_1_ = '0';
      uVar13._1_1_ = '4';
      uVar13._2_1_ = 'V';
      uVar13._3_1_ = 'R';
    }
    iVar7 = *(int *)(param_1 + 0x37a8) + iVar12 * 100;
    iVar8 = *(int *)(iVar9 + 0x1f0);
    iVar6 = *(int *)(iVar9 + 500);
    iVar10 = *(int *)(iVar9 + 0x200);
    *(uint *)(iVar7 + 0x10) = uVar13;
    *(int *)(iVar7 + 4) = iVar8;
    *(int *)(iVar7 + 8) = iVar6;
    if (iVar10 == 0) {
      *(undefined4 *)(iVar7 + 0x28) = *(undefined4 *)(iVar9 + 0x1f8);
      *(undefined4 *)(iVar7 + 0x2c) = *(undefined4 *)(iVar9 + 0x1fc);
    }
    *(undefined4 *)(iVar7 + 0x30) = *(undefined4 *)(iVar9 + 0x1e0);
    *(undefined4 *)(iVar7 + 0x34) = *(undefined4 *)(iVar9 + 0x1e4);
    *(undefined4 *)(iVar7 + 0x38) = *(undefined4 *)(iVar9 + 0x1e8);
    *(undefined4 *)(iVar7 + 0x3c) = *(undefined4 *)(iVar9 + 0x1ec);
    *(undefined4 *)(iVar7 + 0x40) = *(undefined4 *)(iVar9 + 0x204);
    if ((*piVar14 != 0) && ((0x780 < iVar8 || (0x440 < iVar6)))) {
      *piVar14 = 0;
    }
    iVar12 = iVar12 + 1;
  } while( true );
}
