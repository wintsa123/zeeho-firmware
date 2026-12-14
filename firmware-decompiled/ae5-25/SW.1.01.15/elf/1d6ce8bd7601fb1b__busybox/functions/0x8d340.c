// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d972、FUN_0009f1a4、FUN_0008b934、FUN_0008b990，使用字符串 "%m/%d/%y"，并访问全局量 LAB_0008d3aa，按多分支选择处理路径。
// 名称：FUN_0008d340
// 地址：0x8d340
// 组件：busybox
// 反编译器：Ghidra 12.2

byte * FUN_0008d340(byte *param_1,byte *param_2,int *param_3)

{
  bool bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int local_44;
  int iStack_38;
  int local_34;
  int local_30;
  byte *local_2c [2];

  uVar10 = 0;
  local_34 = 0;
  local_30 = 0;
  do {
    uVar9 = (uint)*param_2;
    if (uVar9 == 0) {
      if (uVar10 != 0) {
        param_3[5] = local_30;
        if ((int)(uVar10 << 0x1e) < 0) {
          local_30 = local_34 * 100 + local_30 + -0x76c;
        }
        else {
          if (0x44 < local_30) {
            return param_1;
          }
          local_30 = local_30 + 100;
        }
        param_3[5] = local_30;
      }
      return param_1;
    }
    if (uVar9 != 0x25) {
      if ((uVar9 == 0x20) || (uVar9 - 9 < 5)) {
        do {
          pbVar2 = param_1;
          uVar9 = (uint)*pbVar2;
          if (uVar9 == 0) break;
          param_1 = pbVar2 + 1;
        } while ((uVar9 == 0x20) || (uVar9 - 9 < 5));
      }
      else {
        if (uVar9 != *param_1) {
          return (byte *)0x0;
        }
        pbVar2 = param_1 + 1;
      }
      param_2 = param_2 + 1;
      goto LAB_0008d3aa;
    }
    if (param_2[1] == 0x2b) {
      pbVar2 = param_2 + 2;
    }
    else {
      pbVar2 = param_2 + 1;
    }
    if (*pbVar2 - 0x30 < 10) {
      iVar3 = FUN_0009d972(pbVar2,local_2c,10);
      pbVar2 = local_2c[0];
    }
    else {
      iVar3 = -1;
    }
    param_2 = pbVar2 + 1;
    switch(*pbVar2) {
    case 0x25:
      pbVar2 = param_1 + 1;
      if (*param_1 != 0x25) {
        return (byte *)0x0;
      }
      break;
    default:
      goto LAB_0008d374;
    case 0x41:
    case 0x61:
      piVar8 = param_3 + 6;
      iVar12 = 7;
      iVar3 = 0x20000;
      goto LAB_0008d54a;
    case 0x42:
    case 0x62:
    case 0x68:
      iVar3 = 0x2000e;
      piVar8 = param_3 + 4;
      iVar12 = 0xc;
LAB_0008d54a:
      iVar11 = iVar12 * 2;
      while( true ) {
        iVar11 = iVar11 + -1;
        uVar7 = FUN_0009f1a4(iVar3 + iVar11);
        iVar4 = FUN_0008b934();
        iVar5 = FUN_0008b990(param_1,uVar7,iVar4);
        if (iVar5 == 0) break;
        if (iVar11 == 0) {
          return (byte *)0x0;
        }
      }
      pbVar2 = param_1 + iVar4;
      *piVar8 = iVar11 - iVar12 * (iVar11 / iVar12);
      break;
    case 0x43:
      uVar10 = uVar10 | 2;
      if (iVar3 < 0) {
        iVar3 = 2;
      }
      piVar8 = &local_34;
      iVar12 = 0;
      goto LAB_0008d5a8;
    case 0x44:
      pcVar6 = "%m/%d/%y";
      goto LAB_0008d61c;
    case 0x48:
      piVar8 = param_3 + 2;
      uVar9 = 0x18;
      iVar3 = 0;
      goto LAB_0008d5c0;
    case 0x49:
      piVar8 = param_3 + 2;
      uVar9 = 0xc;
      goto LAB_0008d5be;
    case 0x4d:
      piVar8 = param_3 + 1;
      uVar9 = 0x3c;
      goto LAB_0008d65e;
    case 0x52:
      pcVar6 = "%H:%M";
      goto LAB_0008d61c;
    case 0x53:
      uVar9 = 0x3d;
      piVar8 = param_3;
      goto LAB_0008d65e;
    case 0x54:
      pcVar6 = "%H:%M:%S";
      goto LAB_0008d61c;
    case 0x55:
    case 0x57:
      uVar9 = 0x36;
      piVar8 = &iStack_38;
      goto LAB_0008d65e;
    case 0x58:
      uVar7 = 0x2002a;
      goto LAB_0008d58e;
    case 0x59:
      piVar8 = param_3 + 5;
      uVar10 = 0;
      iVar12 = 0x76c;
      if (iVar3 < 0) {
        iVar3 = 4;
      }
      goto LAB_0008d5a8;
    case 99:
      uVar7 = 0x20028;
      goto LAB_0008d58e;
    case 100:
    case 0x65:
      piVar8 = param_3 + 3;
      uVar9 = 0x1f;
LAB_0008d5be:
      iVar3 = 1;
LAB_0008d5c0:
      iVar12 = 0;
      goto LAB_0008d5c4;
    case 0x6a:
      piVar8 = param_3 + 7;
      uVar9 = 0x16e;
      goto LAB_0008d648;
    case 0x6d:
      piVar8 = param_3 + 4;
      uVar9 = 0xc;
LAB_0008d648:
      iVar3 = 1;
      goto LAB_0008d64a;
    case 0x6e:
    case 0x74:
      do {
        pbVar2 = param_1;
        uVar9 = (uint)*pbVar2;
        if (uVar9 == 0) break;
        param_1 = pbVar2 + 1;
      } while ((uVar9 == 0x20) || (uVar9 - 9 < 5));
      break;
    case 0x70:
      uVar7 = FUN_0009f1a4(0x20026);
      iVar3 = FUN_0008b934();
      iVar12 = FUN_0008b990(param_1,uVar7,iVar3);
      if (iVar12 == 0) {
        iVar12 = param_3[2] % 0xc;
      }
      else {
        uVar7 = FUN_0009f1a4(0x20027);
        iVar3 = FUN_0008b934();
        iVar12 = FUN_0008b990(param_1,uVar7,iVar3);
        if (iVar12 != 0) {
          return (byte *)0x0;
        }
        iVar12 = param_3[2] % 0xc + 0xc;
      }
      pbVar2 = param_1 + iVar3;
      param_3[2] = iVar12;
      break;
    case 0x72:
      uVar7 = 0x2002b;
      goto LAB_0008d58e;
    case 0x77:
      uVar9 = 7;
      piVar8 = param_3 + 6;
LAB_0008d65e:
      iVar3 = 0;
LAB_0008d64a:
      iVar12 = iVar3;
LAB_0008d5c4:
      if (9 < *param_1 - 0x30) {
LAB_0008d374:
        return (byte *)0x0;
      }
      *piVar8 = 0;
      local_44 = 1;
      do {
        pbVar2 = param_1;
        if (9 < *param_1 - 0x30) break;
        local_44 = local_44 * 10;
        *piVar8 = *piVar8 * 10 + (uint)*param_1 + -0x30;
        pbVar2 = param_1 + 1;
        param_1 = param_1 + 1;
      } while (local_44 <= (int)(iVar3 + uVar9));
      if (uVar9 <= (uint)(*piVar8 - iVar3)) {
        return (byte *)0x0;
      }
      *piVar8 = *piVar8 - iVar12;
      break;
    case 0x78:
      uVar7 = 0x20029;
LAB_0008d58e:
      pcVar6 = (char *)FUN_0009f1a4(uVar7);
LAB_0008d61c:
      pbVar2 = (byte *)FUN_0008d340(param_1,pcVar6,param_3);
      if (pbVar2 == (byte *)0x0) {
        return (byte *)0x0;
      }
      break;
    case 0x79:
      uVar10 = uVar10 | 1;
      piVar8 = &local_30;
      iVar12 = 0;
      iVar3 = 2;
LAB_0008d5a8:
      if (*param_1 == 0x2b) {
        param_1 = param_1 + 1;
LAB_0008d5b2:
        bVar1 = false;
      }
      else {
        if (*param_1 != 0x2d) goto LAB_0008d5b2;
        param_1 = param_1 + 1;
        bVar1 = true;
      }
      if (9 < *param_1 - 0x30) {
        return (byte *)0x0;
      }
      *piVar8 = 0;
      pbVar2 = param_1;
      while (pbVar2 != param_1 + iVar3) {
        if (9 < *pbVar2 - 0x30) break;
        *piVar8 = *piVar8 * 10 + (uint)*pbVar2 + -0x30;
        pbVar2 = pbVar2 + 1;
      }
      if (bVar1) {
        *piVar8 = -*piVar8;
      }
      *piVar8 = *piVar8 - iVar12;
    }
LAB_0008d3aa:
    param_1 = pbVar2;
  } while( true );
}
