// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e0c8ec、FUN_ram_02e0c944，操作全局量 LAB_ram_02e0cc30、LAB_ram_02e0ca02，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_ram_02e0c968
// 地址：0x2e0c968
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0c968(ushort *param_1,int param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte *pbVar4;
  byte bVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  char cVar11;
  char cVar12;
  uint uVar13;
  longlong lVar14;
  byte local_31;

  uVar10 = *(uint *)(param_1 + 0x20);
  cVar12 = '\0';
  uVar7 = 0;
  uVar8 = 0;
  pbVar6 = (byte *)(param_2 + uVar10);
  do {
    if (param_3 <= uVar10) {
      return 0xffffffff;
    }
    bVar1 = pbVar6[1];
    local_31 = 0;
    if ((int)(bVar1 & 0xfc | (uint)*pbVar6 << 8) >> 2 != 0x3ffe) goto LAB_ram_02e0cc30;
    bVar2 = pbVar6[3];
    bVar3 = pbVar6[2] >> 4;
    uVar13 = (uint)bVar3;
    bVar5 = pbVar6[2] & 0xf;
    switch(bVar3) {
    case 1:
      uVar8 = 0xc0;
      break;
    case 2:
    case 3:
    case 4:
    case 5:
      uVar8 = uVar13 - 2;
      iVar9 = 0x240;
      goto LAB_ram_02e0ca02;
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
      uVar8 = uVar13 - 8;
      iVar9 = 0x100;
LAB_ram_02e0ca02:
      uVar8 = iVar9 << (uVar8 & 0x1f);
    }
    switch(bVar5) {
    case 0:
      uVar7 = 0;
      break;
    case 1:
      uVar7 = 0x15888;
      break;
    case 2:
      uVar7 = 0x2b110;
      break;
    case 3:
      uVar7 = 0x2ee00;
      break;
    case 4:
      uVar7 = 8000;
      break;
    case 5:
      uVar7 = 16000;
      break;
    case 6:
      uVar7 = 0x5622;
      break;
    case 7:
      uVar7 = 24000;
      break;
    case 8:
      uVar7 = 32000;
      break;
    case 9:
      uVar7 = 0xac44;
      break;
    case 10:
      uVar7 = 48000;
      break;
    case 0xb:
      uVar7 = 96000;
    }
    switch(bVar2 >> 4) {
    case 0:
      cVar11 = '\x01';
      break;
    case 1:
    case 8:
    case 9:
    case 10:
      cVar11 = '\x02';
      break;
    case 2:
      cVar11 = '\x03';
      break;
    case 3:
      cVar11 = '\x04';
      break;
    case 4:
      cVar11 = '\x05';
      break;
    case 5:
      cVar11 = '\x06';
      break;
    case 6:
      cVar11 = '\a';
      break;
    case 7:
      cVar11 = '\b';
      break;
    default:
      cVar11 = '\0';
    }
    switch((int)(bVar2 & 0xe) >> 1) {
    case 1:
      cVar12 = '\b';
      break;
    case 2:
      cVar12 = '\f';
      break;
    case 4:
      cVar12 = '\x10';
      break;
    case 5:
      cVar12 = '\x14';
      break;
    case 6:
      cVar12 = '\x18';
    }
    if ((bVar2 & 1) == 0) {
      pbVar4 = pbVar6 + 4;
      lVar14 = FUN_ram_02e0c8ec(pbVar4,&local_31);
      if (lVar14 != -1) {
        if (uVar13 == 7) {
          uVar8 = (uint)CONCAT11(pbVar6[4],pbVar6[5]);
          local_31 = local_31 + 2;
LAB_ram_02e0cb50:
          uVar8 = uVar8 + 1;
        }
        else if (uVar13 == 6) {
          uVar8 = (uint)pbVar6[4];
          local_31 = local_31 + 1;
          goto LAB_ram_02e0cb50;
        }
        if ((*param_1 <= uVar8) && (uVar8 <= param_1[1])) {
          if (bVar5 == 0xe) {
            uVar7 = (uint)CONCAT11(pbVar4[local_31],pbVar4[local_31 + 1]) * 10;
LAB_ram_02e0cb92:
            local_31 = local_31 + 2;
          }
          else {
            if (bVar5 == 0xd) {
              uVar7 = (uint)CONCAT11(pbVar4[local_31],pbVar4[local_31 + 1]);
              goto LAB_ram_02e0cb92;
            }
            if (bVar5 == 0xc) {
              uVar7 = (uint)local_31;
              local_31 = local_31 + 1;
              uVar7 = (uint)pbVar4[uVar7] * 1000;
            }
          }
          if ((((uVar8 != 0) && (uVar7 != 0)) && (cVar11 != '\0')) &&
             (((cVar12 != '\0' && (uVar7 == *(uint *)(param_1 + 6))) &&
              ((*(char *)((int)param_1 + 0x11) == cVar12 && ((char)param_1[8] == cVar11)))))) {
            uVar13 = (uint)local_31;
            local_31 = local_31 + 1;
            iVar9 = FUN_ram_02e0c944(pbVar6,uVar13 + 5);
            if (iVar9 == 0) {
              *(byte *)(param_1 + 0x14) = bVar1 & 1;
              *(uint *)(param_1 + 0x16) = uVar8;
              *(uint *)(param_1 + 0x18) = uVar7;
              *(char *)(param_1 + 0x1a) = cVar11;
              *(char *)((int)param_1 + 0x35) = cVar12;
              *(longlong *)(param_1 + 0x24) = lVar14;
              *(uint *)(param_1 + 0x1e) = uVar10;
              *(uint *)(param_1 + 0x20) = uVar13 + 5 + uVar10;
              return 0;
            }
          }
        }
      }
    }
LAB_ram_02e0cc30:
    uVar10 = uVar10 + 1;
    pbVar6 = pbVar6 + 1;
  } while( true );
}
