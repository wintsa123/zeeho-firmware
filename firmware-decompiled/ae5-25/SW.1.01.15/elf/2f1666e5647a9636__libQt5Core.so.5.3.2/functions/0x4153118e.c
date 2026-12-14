// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41530a3a、FUN_4152e826、FUN_4152ebf8，操作全局量 LAB_41531208、LAB_41531356，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_4153118e
// 地址：0x4153118e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4153118e(undefined4 *param_1,short *param_2,short *param_3,uint param_4,int param_5,
                 int param_6,int param_7)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint local_48;
  uint local_44;
  int local_30 [3];

  local_44 = param_4 ^ 1;
  param_6 = param_6 * -4;
  uVar8 = *param_1;
  iVar6 = (1 - param_5) * 4;
  uVar10 = param_4;
  if (param_4 == 0) {
    if (param_7 == 0) {
      iVar2 = 4;
    }
    else {
      iVar2 = 8;
    }
    iVar6 = iVar6 + iVar2;
    if (param_6 <= iVar6) {
      local_48 = 1;
      uVar10 = 1;
      goto LAB_41531208;
    }
    FUN_41530a3a(uVar8,6,1,0,0x102,iVar6);
    iVar2 = iVar6 + 4;
    if (param_6 <= iVar2) {
      local_48 = 1;
      iVar6 = iVar2;
      goto LAB_41531208;
    }
    iVar6 = iVar6 + 8;
    FUN_41530a3a(uVar8,6,3,0,0x102,iVar2);
  }
  local_48 = param_4;
LAB_41531208:
  uVar9 = 1;
  psVar5 = param_2;
  if (local_44 != 1) {
    local_30[0] = param_1[9];
    if (param_7 == 0) {
      iVar2 = 1;
      local_44 = 1;
      goto LAB_41531356;
    }
    local_30[1] = param_1[0xe];
    local_44 = 1;
    goto LAB_4153132a;
  }
  do {
    if (param_3 <= psVar5) {
      local_44 = 2;
      param_2 = psVar5;
LAB_415314ac:
      iVar2 = 0;
      goto LAB_41531356;
    }
    switch(*psVar5) {
    case 0x21:
    case 0x23:
    case 0x2e:
    case 0x30:
    case 0x3b:
    case 0x3d:
    case 0x48:
    case 0x4a:
      iVar7 = *(int *)(param_1[2] + ((int)psVar5 - param_1[1] >> 1) * 4);
      iVar2 = 0;
      if (iVar7 != 0) {
        local_30[1] = iVar7 + 4;
        iVar2 = 2;
        local_30[0] = iVar7;
      }
      goto LAB_415313c8;
    case 0x22:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x2f:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x3c:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x49:
    case 0x4b:
    case 0x4c:
    case 0x4d:
      iVar7 = *(int *)(param_1[2] + ((int)psVar5 - param_1[1] >> 1) * 4);
      iVar2 = 0;
      if (iVar7 != 0) {
        iVar2 = 1;
        local_30[0] = iVar7;
      }
LAB_415313c8:
      param_2 = psVar5 + 2;
      if ((param_1[0x41] != 0) && ((psVar5[1] & 0xfc00U) == 0xd800)) {
LAB_4153136e:
        param_2 = psVar5 + 3;
      }
      break;
    case 0x27:
    case 0x28:
    case 0x34:
    case 0x35:
    case 0x41:
    case 0x42:
    case 0x4e:
    case 0x4f:
      iVar7 = *(int *)(param_1[2] + ((int)psVar5 - param_1[1] >> 1) * 4);
      iVar2 = 0;
      if (iVar7 != 0) {
        local_30[1] = iVar7 + 4;
        iVar2 = 2;
        local_30[0] = iVar7;
      }
      param_2 = psVar5 + 3;
      if ((param_1[0x41] != 0) && ((psVar5[2] & 0xfc00U) == 0xd800)) {
        param_2 = psVar5 + 4;
      }
      break;
    default:
      param_2 = (short *)FUN_4152e826(param_1 + 0x41,psVar5);
      goto LAB_415314ac;
    case 0x55:
    case 0x57:
      iVar7 = *(int *)(param_1[2] + ((int)psVar5 - param_1[1] >> 1) * 4);
      iVar2 = 0;
      if (iVar7 != 0) {
        local_30[1] = iVar7 + 4;
        iVar2 = 2;
        local_30[0] = iVar7;
      }
      goto LAB_41531444;
    case 0x56:
    case 0x58:
    case 0x59:
    case 0x5a:
      iVar7 = *(int *)(param_1[2] + ((int)psVar5 - param_1[1] >> 1) * 4);
      iVar2 = 0;
      if (iVar7 != 0) {
        iVar2 = 1;
        local_30[0] = iVar7;
      }
LAB_41531444:
      param_2 = psVar5 + 1;
      break;
    case 0x5b:
    case 0x5c:
      iVar7 = *(int *)(param_1[2] + ((int)psVar5 - param_1[1] >> 1) * 4);
      iVar2 = 0;
      if (iVar7 != 0) {
        local_30[1] = iVar7 + 4;
        iVar2 = 2;
        local_30[0] = iVar7;
      }
      goto LAB_41531340;
    case 0x6e:
    case 0x6f:
    case 0x70:
      if (*psVar5 == 0x70) {
        uVar3 = (uint)(ushort)psVar5[1];
      }
      else {
        uVar3 = 0x11;
      }
      param_2 = psVar5 + uVar3;
      iVar7 = *(int *)(param_1[2] + ((int)psVar5 - param_1[1] >> 1) * 4);
      iVar2 = 0;
      if (iVar7 != 0) {
        iVar2 = FUN_4152ebf8(param_2);
        if (iVar2 == 1) {
          local_30[0] = iVar7;
          goto LAB_41531354;
        }
        if (iVar2 == 2) {
          local_30[1] = iVar7 + 4;
          local_30[0] = iVar7;
          goto LAB_4153132a;
        }
        goto LAB_415314ac;
      }
      break;
    case 0x78:
      iVar7 = *(int *)(param_1[2] + ((int)psVar5 - param_1[1] >> 1) * 4);
      iVar2 = 0;
      if (iVar7 != 0) {
        local_30[0] = iVar7;
LAB_4153133e:
        iVar2 = 1;
      }
      goto LAB_41531340;
    case 0x7d:
    case 0x7e:
    case 0x7f:
    case 0x80:
    case 0x81:
    case 0x82:
    case 0x84:
    case 0x88:
    case 0x89:
    case 0x8c:
      param_2 = psVar5 + 2;
      local_30[0] = *(int *)(param_1[2] + ((int)psVar5 - param_1[1] >> 1) * 4);
LAB_41531354:
      iVar2 = 1;
      break;
    case 0x85:
    case 0x8a:
      if (*(char *)(param_1[3] + (uint)(ushort)psVar5[2]) == '\0') {
        iVar2 = 1;
        local_30[0] = param_1[6] + (uint)(ushort)psVar5[2] * 4;
      }
      else {
        iVar2 = 0;
      }
      goto LAB_4153136e;
    case 0x86:
    case 0x8b:
      param_2 = psVar5 + 3;
      local_30[1] = param_1[6] + (uint)(ushort)psVar5[2] * 4;
      local_30[0] = *(int *)(param_1[2] + ((int)psVar5 - param_1[1] >> 1) * 4);
LAB_4153132a:
      iVar2 = 2;
      break;
    case 0x87:
      if ((ushort)(psVar5[(ushort)psVar5[1]] - 0x79U) < 2) {
        local_30[0] = *(int *)(param_1[2] + ((int)psVar5 - param_1[1] >> 1) * 4);
        goto LAB_4153133e;
      }
      iVar2 = 0;
LAB_41531340:
      param_2 = psVar5 + 2;
    }
LAB_41531356:
    while (iVar2 != 0) {
      iVar2 = iVar2 + -1;
      iVar4 = local_30[iVar2];
      iVar7 = iVar6;
      if (param_4 == 0) {
        if (uVar9 != 0) {
          FUN_41530a3a(uVar8,6,0x10b,iVar4,1,0);
          if (iVar6 < param_6) {
            uVar10 = 0;
            iVar7 = iVar6 + 4;
            FUN_41530a3a(uVar8,6,1,0,0x102,iVar6);
          }
          else {
            uVar10 = 1;
          }
          goto LAB_415315a8;
        }
        FUN_41530a3a(uVar8,6,0x10b,iVar4,3,0);
        local_48 = (uint)(param_6 <= iVar6);
        if (iVar6 < param_6) {
          iVar7 = iVar6 + 4;
          FUN_41530a3a(uVar8,6,3,0,0x102,iVar6);
        }
        uVar9 = 1;
        iVar6 = iVar7;
      }
      else if (uVar9 == 0) {
        if (local_48 == 0) {
          iVar7 = iVar6 + 4;
          FUN_41530a3a(uVar8,6,0x102,iVar6,3,0);
        }
        FUN_41530a3a(uVar8,6,3,0,0x10b,iVar4);
        local_48 = 0;
LAB_415315a8:
        iVar6 = iVar7;
        uVar9 = param_4;
      }
      else {
        if (uVar10 == 0) {
          iVar7 = iVar6 + 4;
          FUN_41530a3a(uVar8,6,0x102,iVar6,1,0);
        }
        uVar10 = 0;
        FUN_41530a3a(uVar8,6,1,0,0x10b,iVar4);
        iVar6 = iVar7;
        uVar9 = 0;
      }
    }
    if (local_44 == 2) {
      if (param_4 != 0) {
        iVar2 = iVar6;
        if (uVar9 == 0) {
          bVar1 = local_48 == 0;
          local_48 = uVar10;
          if (bVar1) {
            FUN_41530a3a(uVar8,6,0x102,iVar6,3,0);
            iVar2 = iVar6 + 4;
          }
        }
        else if (uVar10 == 0) {
          iVar2 = iVar6 + 4;
          FUN_41530a3a(uVar8,6,0x102,iVar6,1,0);
        }
        if (local_48 == 0) {
          FUN_41530a3a(uVar8,6,0x102,iVar2);
          return;
        }
      }
      return;
    }
    local_44 = 1;
    psVar5 = param_2;
  } while( true );
}
