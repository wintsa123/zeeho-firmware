// 功能：功能未能确认；可见对 skip_atoi、warn_slowpath_fmt 的调用。
// 名称：format_decode
// 地址：0xc0533f08
// 组件：Linux
// 反编译器：Ghidra 12.2

byte * format_decode(byte *param_1,char *param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  int iVar8;
  byte *apbStack_1c [2];

  apbStack_1c[0] = param_1;
  if (*param_2 == '\x01') {
    iVar8 = (int)((uint)*(uint3 *)(param_2 + 1) << 8) >> 8;
    if (iVar8 < 0) {
      param_2[1] = -(char)*(uint3 *)(param_2 + 1);
      param_2[2] = (char)((uint)(iVar8 * -0x10000) >> 0x18);
      param_2[3] = (char)((uint)(iVar8 * -0x100) >> 0x18);
      param_2[4] = param_2[4] | 2;
    }
    *param_2 = '\0';
    goto LAB_c0533f96;
  }
  if (*param_2 != '\x02') {
    *param_2 = '\0';
    bVar5 = *param_1;
    if (bVar5 == 0) {
      return (byte *)0x0;
    }
    do {
      if (bVar5 == 0x25) {
        if (apbStack_1c[0] == param_1) {
          param_2[4] = '\0';
          pbVar3 = apbStack_1c[0];
          goto LAB_c0533f3e;
        }
        break;
      }
      apbStack_1c[0] = apbStack_1c[0] + 1;
      bVar5 = *apbStack_1c[0];
    } while (bVar5 != 0);
    return apbStack_1c[0] + -(int)param_1;
  }
  *param_2 = '\0';
  if (*(short *)(param_2 + 6) < 0) {
    param_2[6] = '\0';
    param_2[7] = '\0';
  }
  uVar4 = (uint)*param_1;
  pbVar3 = param_1;
  goto LAB_c0533fa6;
LAB_c0533f3e:
  do {
    apbStack_1c[0] = pbVar3 + 1;
    switch(pbVar3[1]) {
    case 0x20:
      param_2[4] = param_2[4] | 8;
      pbVar3 = apbStack_1c[0];
      break;
    default:
      goto switchD_c0533f4c_caseD_21;
    case 0x23:
      param_2[4] = param_2[4] | 0x40;
      pbVar3 = apbStack_1c[0];
      break;
    case 0x2b:
      param_2[4] = param_2[4] | 4;
      pbVar3 = apbStack_1c[0];
      break;
    case 0x2d:
      param_2[4] = param_2[4] | 2;
      pbVar3 = apbStack_1c[0];
      break;
    case 0x30:
      param_2[4] = param_2[4] | 0x10;
      pbVar3 = apbStack_1c[0];
    }
  } while( true );
switchD_c0533f4c_caseD_21:
  param_2[1] = -1;
  param_2[2] = -1;
  param_2[3] = -1;
  if (pbVar3[1] - 0x30 < 10) {
    uVar2 = skip_atoi(apbStack_1c);
    param_2[1] = (char)uVar2;
    param_2[2] = (char)((uint)uVar2 >> 8);
    param_2[3] = (char)((uint)uVar2 >> 0x10);
  }
  else if (pbVar3[1] == 0x2a) {
    *param_2 = '\x01';
    return pbVar3 + (2 - (int)param_1);
  }
LAB_c0533f96:
  param_2[6] = -1;
  param_2[7] = -1;
  uVar4 = (uint)*apbStack_1c[0];
  pbVar3 = apbStack_1c[0];
  if (uVar4 == 0x2e) {
    uVar4 = (uint)apbStack_1c[0][1];
    if (uVar4 - 0x30 < 10) {
      apbStack_1c[0] = apbStack_1c[0] + 1;
      uVar1 = skip_atoi(apbStack_1c);
      *(ushort *)(param_2 + 6) = uVar1;
      if ((int)((uint)uVar1 << 0x10) < 0) {
        param_2[6] = '\0';
        param_2[7] = '\0';
      }
      uVar4 = (uint)*apbStack_1c[0];
      pbVar3 = apbStack_1c[0];
    }
    else {
      pbVar3 = apbStack_1c[0] + 1;
      if (uVar4 == 0x2a) {
        *param_2 = '\x02';
        return apbStack_1c[0] + (2 - (int)param_1);
      }
    }
  }
LAB_c0533fa6:
  apbStack_1c[0] = pbVar3;
  if ((uVar4 == 0x68) ||
     (bVar5 = 0, pbVar3 = apbStack_1c[0],
     uVar4 == 0x74 || ((uVar4 | 0x20) == 0x6c || (uVar4 | 0x20) == 0x7a))) {
    bVar5 = *apbStack_1c[0];
    pbVar3 = apbStack_1c[0] + 1;
    if (apbStack_1c[0][1] == bVar5) {
      if (bVar5 == 0x6c) {
        bVar5 = 0x4c;
        pbVar3 = apbStack_1c[0] + 2;
      }
      else if (bVar5 == 0x68) {
        bVar5 = 0x48;
        pbVar3 = apbStack_1c[0] + 2;
      }
    }
  }
  apbStack_1c[0] = pbVar3;
  param_2[5] = '\n';
  bVar6 = *apbStack_1c[0];
  if (bVar6 == 0x25) {
    *param_2 = '\x06';
    return apbStack_1c[0] + (1 - (int)param_1);
  }
  if (0x20 < (byte)(bVar6 + 0xa8)) {
switchD_c0533fee_caseD_59:
    if (DAT_c08347ce == '\0') {
      DAT_c08347ce = '\x01';
      warn_slowpath_fmt("lib/vsprintf.c",0x769,"Please remove unsupported %%%c in format string\n");
    }
    *param_2 = '\a';
    return apbStack_1c[0] + -(int)param_1;
  }
  switch(bVar6) {
  case 0x58:
    goto switchD_c0533fee_caseD_58;
  default:
    goto switchD_c0533fee_caseD_59;
  case 99:
    *param_2 = '\x03';
    return apbStack_1c[0] + (1 - (int)param_1);
  case 100:
  case 0x69:
    param_2[4] = param_2[4] | 1;
    break;
  case 0x6f:
    param_2[5] = '\b';
    break;
  case 0x70:
    *param_2 = '\x05';
    return apbStack_1c[0] + (1 - (int)param_1);
  case 0x73:
    *param_2 = '\x04';
    return apbStack_1c[0] + (1 - (int)param_1);
  case 0x75:
    break;
  case 0x78:
    param_2[4] = param_2[4] | 0x20;
switchD_c0533fee_caseD_58:
    param_2[5] = '\x10';
    if (bVar5 == 0x4c) {
      *param_2 = '\b';
      goto LAB_c053405a;
    }
    goto LAB_c0534022;
  }
  if (bVar5 == 0x4c) {
    *param_2 = '\b';
  }
  else {
LAB_c0534022:
    if (bVar5 == 0x6c) {
      *param_2 = (param_2[4] & 1U) + 9;
    }
    else if ((bVar5 | 0x20) == 0x7a) {
      *param_2 = '\x11';
    }
    else if (bVar5 == 0x74) {
      *param_2 = '\x12';
    }
    else {
      bVar6 = param_2[4] & 1;
      if (bVar5 == 0x48) {
        *param_2 = bVar6 + 0xb;
      }
      else {
        if (bVar5 == 0x68) {
          cVar7 = bVar6 + 0xd;
        }
        else {
          cVar7 = bVar6 + 0xf;
        }
        *param_2 = cVar7;
      }
    }
  }
LAB_c053405a:
  return apbStack_1c[0] + (1 - (int)param_1);
}
