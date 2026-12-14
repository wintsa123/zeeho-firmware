// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b178、FUN_0001b068、FUN_00018598、FUN_0001843c，操作全局量 LAB_0001c11a、LAB_0001ca86，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0001c004
// 地址：0x1c004
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_0001c004(int param_1,byte *param_2,byte *param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;

  if (param_2 == param_3) {
    return -4;
  }
  pbVar4 = param_2;
  switch(*(undefined1 *)((uint)*param_2 + param_1 + 0x4c)) {
  case 2:
    pbVar4 = param_2 + 1;
    if (param_3 == pbVar4) {
      return -1;
    }
    switch(*(undefined1 *)((uint)param_2[1] + param_1 + 0x4c)) {
    case 5:
    case 6:
    case 7:
    case 0x16:
    case 0x18:
    case 0x1d:
      *param_4 = param_2;
      return 0x1d;
    case 0xf:
      iVar2 = FUN_0001b178(param_1,param_2 + 2,param_3,param_4);
      return iVar2;
    case 0x10:
      pbVar4 = param_2 + 2;
      if (pbVar4 == param_3) {
        return -1;
      }
      switch(*(undefined1 *)((uint)param_2[2] + param_1 + 0x4c)) {
      case 0x14:
        *param_4 = param_2 + 3;
        return 0x21;
      case 0x16:
      case 0x18:
        pbVar4 = param_2 + 3;
        if (param_3 == param_2 + 3) {
          return -1;
        }
        do {
          pbVar6 = pbVar4 + 1;
          switch(*(undefined1 *)((uint)*pbVar4 + param_1 + 0x4c)) {
          default:
switchD_0001c668_caseD_b:
            *param_4 = pbVar4;
            return 0;
          case 0x16:
          case 0x18:
            pbVar4 = pbVar6;
            if (param_3 == pbVar6) {
              return -1;
            }
            break;
          case 0x1e:
            if (param_3 == pbVar4 + 1) {
              return -1;
            }
            uVar5 = (uint)*(byte *)(param_1 + (uint)pbVar4[1] + 0x4c);
            if ((uVar5 < 0x1f) && ((1 << uVar5 & 0x40200600U) != 0)) goto switchD_0001c668_caseD_b;
          case 9:
          case 10:
          case 0x15:
            *param_4 = pbVar4;
            return 0x10;
          }
        } while( true );
      case 0x1b:
        pbVar4 = param_2 + 3;
        if (param_3 == pbVar4) {
          return -1;
        }
        if (param_2[3] == 0x2d) {
          iVar2 = FUN_0001b068(param_1,pbVar4,param_3,param_4);
          return iVar2;
        }
        *param_4 = pbVar4;
        return 0;
      }
    }
    goto switchD_0001c314_caseD_c;
  default:
switchD_0001c026_caseD_3:
    *param_4 = param_2;
    return 0;
  case 4:
    if (param_3 == param_2 + 1) {
      return -0x1a;
    }
    if (param_2[1] == 0x5d) {
      if (param_3 == param_2 + 2) {
        return -1;
      }
      if (param_2[2] == 0x3e) {
        *param_4 = param_2 + 3;
        return 0x22;
      }
    }
    *param_4 = param_2 + 1;
    return 0x1a;
  case 5:
    if ((int)param_3 - (int)param_2 < 2) {
      return -2;
    }
    iVar2 = (**(code **)(param_1 + 0x158))();
    if (iVar2 == 0) {
      iVar2 = (**(code **)(param_1 + 0x14c))(param_1,param_2);
      if (iVar2 == 0) goto switchD_0001c026_caseD_3;
      iVar2 = 0x13;
      pbVar4 = param_2 + 2;
    }
    else {
      iVar2 = 0x12;
      pbVar4 = param_2 + 2;
    }
    break;
  case 6:
    if ((int)param_3 - (int)param_2 < 3) {
      return -2;
    }
    iVar2 = (**(code **)(param_1 + 0x15c))();
    if (iVar2 == 0) {
      iVar2 = (**(code **)(param_1 + 0x150))(param_1,param_2);
      if (iVar2 != 0) goto switchD_0001cc12_caseD_17;
      goto switchD_0001c026_caseD_3;
    }
    iVar2 = 0x12;
    pbVar4 = param_2 + 3;
    break;
  case 7:
    if ((int)param_3 - (int)param_2 < 4) {
      return -2;
    }
    iVar2 = (**(code **)(param_1 + 0x160))();
    if (iVar2 == 0) {
      iVar2 = (**(code **)(param_1 + 0x154))(param_1,param_2);
      if (iVar2 != 0) goto switchD_0001ce50_caseD_17;
      goto switchD_0001c026_caseD_3;
    }
    iVar2 = 0x12;
    pbVar4 = param_2 + 4;
    break;
  case 9:
    pbVar4 = param_2 + 1;
    if (param_2 + 1 == param_3) {
      *param_4 = param_3;
      return -0xf;
    }
    goto LAB_0001c11a;
  case 10:
  case 0x15:
    pbVar4 = param_2 + 1;
    if (param_3 == param_2 + 1) {
      pbVar4 = param_3;
      goto LAB_0001ca86;
    }
LAB_0001c11a:
    do {
      pbVar6 = pbVar4;
      pbVar4 = pbVar6 + 1;
      cVar1 = *(char *)((uint)param_2[1] + param_1 + 0x4c);
      if (((cVar1 != '\n') && (cVar1 != '\x15')) && ((cVar1 != '\t' || (param_3 == param_2 + 2)))) {
        *param_4 = pbVar6;
        return 0xf;
      }
      param_2 = pbVar6;
    } while (param_3 != pbVar4);
LAB_0001ca86:
    *param_4 = pbVar4;
    return 0xf;
  case 0xb:
    *param_4 = param_2 + 1;
    return 0x11;
  case 0xc:
    iVar2 = FUN_00018598(0xc,param_1,param_2 + 1,param_3,param_4);
    return iVar2;
  case 0xd:
    iVar2 = FUN_00018598(0xd,param_1,param_2 + 1,param_3,param_4);
    return iVar2;
  case 0x13:
    pbVar6 = param_2 + 1;
    if (pbVar6 == param_3) {
      return -1;
    }
    switch(*(undefined1 *)((uint)param_2[1] + param_1 + 0x4c)) {
    case 5:
      if ((int)param_3 - (int)pbVar6 < 2) {
        return -2;
      }
      iVar3 = (**(code **)(param_1 + 0x158))(param_1,pbVar6);
      iVar2 = 0;
      if (iVar3 != 0) {
LAB_0001c604:
        param_2 = param_2 + 3;
LAB_0001c504:
        do {
          if (param_3 == param_2) {
            return -0x14;
          }
          switch(*(undefined1 *)((uint)*param_2 + param_1 + 0x4c)) {
          case 5:
            if ((int)param_3 - (int)param_2 < 2) {
              return -2;
            }
            iVar3 = (**(code **)(param_1 + 0x14c))(param_1,param_2);
            iVar2 = 0;
            if (iVar3 == 0) goto LAB_0001c412;
switchD_0001c268_caseD_16:
            param_2 = param_2 + 2;
            break;
          case 6:
            goto switchD_0001c522_caseD_6;
          case 7:
            if ((int)param_3 - (int)param_2 < 4) {
              return -2;
            }
            iVar2 = (**(code **)(param_1 + 0x154))(param_1,param_2);
            if (iVar2 == 0) {
              iVar2 = 0;
              goto LAB_0001c412;
            }
LAB_0001c5e6:
            param_2 = param_2 + 4;
            break;
          default:
            goto switchD_0001c026_caseD_3;
          case 9:
          case 10:
          case 0xb:
          case 0x15:
          case 0x1e:
          case 0x20:
          case 0x24:
            *param_4 = param_2;
            return 0x14;
          case 0x16:
          case 0x18:
          case 0x19:
          case 0x1a:
          case 0x1b:
            param_2 = param_2 + 1;
          }
        } while( true );
      }
      break;
    case 6:
      if ((int)param_3 - (int)pbVar6 < 3) {
        return -2;
      }
      iVar3 = (**(code **)(param_1 + 0x15c))(param_1,pbVar6);
      iVar2 = 0;
      if (iVar3 != 0) goto LAB_0001c5e6;
      break;
    case 7:
      if ((int)param_3 - (int)pbVar6 < 4) {
        return -2;
      }
      iVar2 = (**(code **)(param_1 + 0x160))(param_1,pbVar6);
      param_2 = param_2 + 5;
      if (iVar2 != 0) goto LAB_0001c504;
      iVar2 = 0;
      break;
    default:
switchD_0001c268_caseD_8:
      *param_4 = pbVar6;
      return 0;
    case 0x16:
    case 0x18:
      goto switchD_0001c268_caseD_16;
    }
LAB_0001c0fa:
    *param_4 = pbVar6;
    return iVar2;
  case 0x14:
    *param_4 = param_2 + 1;
    return 0x19;
  case 0x16:
  case 0x18:
    iVar2 = 0x12;
    pbVar4 = param_2 + 1;
    break;
  case 0x17:
  case 0x19:
  case 0x1a:
  case 0x1b:
    iVar2 = 0x13;
    pbVar4 = param_2 + 1;
    break;
  case 0x1e:
    iVar2 = FUN_0001843c(param_1,param_2 + 1,param_3,param_4);
    return iVar2;
  case 0x1f:
    *param_4 = param_2 + 1;
    return 0x17;
  case 0x20:
    pbVar4 = param_2 + 1;
    if (param_3 == pbVar4) {
      return -0x18;
    }
    switch(*(undefined1 *)(param_1 + (uint)param_2[1] + 0x4c)) {
    case 9:
    case 10:
    case 0xb:
    case 0x15:
    case 0x20:
    case 0x23:
    case 0x24:
      *param_4 = pbVar4;
      return 0x18;
    case 0xf:
      *param_4 = param_2 + 2;
      return 0x23;
    case 0x21:
      *param_4 = param_2 + 2;
      return 0x24;
    case 0x22:
      *param_4 = param_2 + 2;
      return 0x25;
    }
switchD_0001c314_caseD_c:
    *param_4 = pbVar4;
    return 0;
  case 0x23:
    *param_4 = param_2 + 1;
    return 0x26;
  case 0x24:
    *param_4 = param_2 + 1;
    return 0x15;
  }
LAB_0001c0a0:
  if (param_3 == pbVar4) {
LAB_0001d7b0:
    return -iVar2;
  }
  param_2 = pbVar4;
  switch(*(undefined1 *)((uint)*pbVar4 + param_1 + 0x4c)) {
  case 5:
    goto switchD_0001c0b4_caseD_5;
  case 6:
    goto switchD_0001c0b4_caseD_6;
  case 7:
    goto switchD_0001c0b4_caseD_7;
  default:
    break;
  case 9:
  case 10:
  case 0xb:
  case 0x14:
  case 0x15:
  case 0x1e:
  case 0x20:
  case 0x23:
  case 0x24:
    pbVar6 = pbVar4;
    goto LAB_0001c0fa;
  case 0xf:
    if (iVar2 != 0x13) {
LAB_0001c40c:
      param_2 = pbVar4 + 1;
      iVar2 = 0x1e;
      goto LAB_0001c412;
    }
    break;
  case 0x16:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
    goto switchD_0001c0b4_caseD_16;
  case 0x17:
    pbVar6 = pbVar4 + 1;
    if (iVar2 != 0x12) goto code_r0x0001c434;
    if (param_3 == pbVar6) {
      return -1;
    }
    iVar2 = *(byte *)((uint)pbVar4[1] + param_1 + 0x4c) - 5;
    switch(iVar2) {
    case 0:
      if ((int)param_3 - (int)pbVar6 < 2) {
        return -2;
      }
      iVar3 = (**(code **)(param_1 + 0x14c))(param_1,pbVar6);
      iVar2 = 0;
      if (iVar3 != 0) {
        param_2 = pbVar4 + 3;
        if (param_3 == param_2) break;
        pbVar6 = param_2;
        switch(*(undefined1 *)((uint)pbVar4[3] + param_1 + 0x4c)) {
        case 5:
          if ((int)param_3 - (int)param_2 < 2) {
            return -2;
          }
          iVar2 = (**(code **)(param_1 + 0x14c))(param_1,param_2);
          if (iVar2 != 0) {
switchD_0001d07e_caseD_16:
            pbVar6 = pbVar4 + 5;
            if (param_3 == pbVar6) goto LAB_0001d7de;
            param_2 = pbVar6;
            switch(*(undefined1 *)((uint)pbVar4[5] + param_1 + 0x4c)) {
            case 5:
switchD_0001d422_caseD_5:
              iVar2 = 0x29;
              goto switchD_0001c0b4_caseD_5;
            case 6:
switchD_0001d422_caseD_6:
              iVar2 = 0x29;
              goto switchD_0001c0b4_caseD_6;
            case 7:
switchD_0001d422_caseD_7:
              iVar2 = 0x29;
              goto switchD_0001c0b4_caseD_7;
            default:
              goto switchD_0001c268_caseD_8;
            case 9:
            case 10:
            case 0xb:
            case 0x14:
            case 0x15:
            case 0x1e:
            case 0x20:
            case 0x23:
            case 0x24:
              goto switchD_0001cef6_caseD_9;
            case 0xf:
              goto switchD_0001cef6_caseD_f;
            case 0x16:
            case 0x18:
            case 0x19:
            case 0x1a:
            case 0x1b:
switchD_0001d422_caseD_16:
              pbVar4 = pbVar6;
              iVar2 = 0x29;
              goto switchD_0001c0b4_caseD_16;
            case 0x17:
              goto switchD_0001cfbe_caseD_17;
            case 0x21:
              goto switchD_0001cef6_caseD_21;
            case 0x22:
              goto switchD_0001cef6_caseD_22;
            }
          }
          goto switchD_0001c026_caseD_3;
        case 6:
          if ((int)param_3 - (int)param_2 < 3) {
            return -2;
          }
          iVar2 = (**(code **)(param_1 + 0x150))(param_1,param_2);
          if (iVar2 != 0) {
switchD_0001cfbe_caseD_16:
            pbVar6 = pbVar4 + 6;
            if (param_3 == pbVar6) goto LAB_0001d7de;
            param_2 = pbVar6;
            switch(*(undefined1 *)((uint)pbVar4[6] + param_1 + 0x4c)) {
            case 5:
              goto switchD_0001d422_caseD_5;
            case 6:
              goto switchD_0001d422_caseD_6;
            case 7:
              goto switchD_0001d422_caseD_7;
            default:
              goto switchD_0001c268_caseD_8;
            case 9:
            case 10:
            case 0xb:
            case 0x14:
            case 0x15:
            case 0x1e:
            case 0x20:
            case 0x23:
            case 0x24:
              goto switchD_0001cef6_caseD_9;
            case 0xf:
              goto switchD_0001cef6_caseD_f;
            case 0x16:
            case 0x18:
            case 0x19:
            case 0x1a:
            case 0x1b:
              goto switchD_0001d422_caseD_16;
            case 0x17:
              pbVar6 = pbVar4 + 7;
              goto LAB_0001c440;
            case 0x21:
              goto switchD_0001cef6_caseD_21;
            case 0x22:
              goto switchD_0001cef6_caseD_22;
            }
          }
          goto switchD_0001c026_caseD_3;
        case 7:
          if ((int)param_3 - (int)param_2 < 4) {
            return -2;
          }
          iVar2 = (**(code **)(param_1 + 0x154))(param_1,param_2);
joined_r0x0001d4cc:
          if (iVar2 != 0) {
LAB_0001d4d0:
            pbVar6 = pbVar4 + 7;
            if (param_3 == pbVar6) goto LAB_0001d7de;
            param_2 = pbVar6;
            switch(*(undefined1 *)((uint)pbVar4[7] + param_1 + 0x4c)) {
            case 5:
              goto switchD_0001d422_caseD_5;
            case 6:
              goto switchD_0001d422_caseD_6;
            case 7:
              goto switchD_0001d422_caseD_7;
            default:
              goto switchD_0001c268_caseD_8;
            case 9:
            case 10:
            case 0xb:
            case 0x14:
            case 0x15:
            case 0x1e:
            case 0x20:
            case 0x23:
            case 0x24:
              goto switchD_0001cef6_caseD_9;
            case 0xf:
              goto switchD_0001cef6_caseD_f;
            case 0x16:
            case 0x18:
            case 0x19:
            case 0x1a:
            case 0x1b:
              goto switchD_0001d422_caseD_16;
            case 0x17:
              pbVar6 = pbVar4 + 8;
              goto LAB_0001c440;
            case 0x21:
              goto switchD_0001cef6_caseD_21;
            case 0x22:
              goto switchD_0001cef6_caseD_22;
            }
          }
          goto switchD_0001c026_caseD_3;
        default:
          goto switchD_0001c268_caseD_8;
        case 9:
        case 10:
        case 0xb:
        case 0x14:
        case 0x15:
        case 0x1e:
        case 0x20:
        case 0x23:
        case 0x24:
switchD_0001cef6_caseD_9:
          iVar2 = 0x29;
          break;
        case 0xf:
switchD_0001cef6_caseD_f:
          pbVar4 = param_2;
          goto LAB_0001c40c;
        case 0x16:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
switchD_0001d13e_caseD_16:
          pbVar6 = pbVar4 + 4;
          if (param_3 == pbVar6) goto LAB_0001d7de;
          param_2 = pbVar6;
          switch(*(undefined1 *)((uint)pbVar4[4] + param_1 + 0x4c)) {
          case 5:
            goto switchD_0001d422_caseD_5;
          case 6:
            goto switchD_0001d422_caseD_6;
          case 7:
            goto switchD_0001d422_caseD_7;
          default:
            goto switchD_0001c268_caseD_8;
          case 9:
          case 10:
          case 0xb:
          case 0x14:
          case 0x15:
          case 0x1e:
          case 0x20:
          case 0x23:
          case 0x24:
            goto switchD_0001cef6_caseD_9;
          case 0xf:
            goto switchD_0001cef6_caseD_f;
          case 0x16:
          case 0x18:
          case 0x19:
          case 0x1a:
          case 0x1b:
            goto switchD_0001d422_caseD_16;
          case 0x17:
            goto switchD_0001d07e_caseD_17;
          case 0x21:
            goto switchD_0001cef6_caseD_21;
          case 0x22:
            goto switchD_0001cef6_caseD_22;
          }
        case 0x17:
switchD_0001d13e_caseD_17:
          pbVar6 = pbVar4 + 4;
          goto LAB_0001c440;
        case 0x21:
switchD_0001cef6_caseD_21:
          pbVar4 = param_2;
LAB_0001c3fa:
          *param_4 = pbVar4 + 1;
          return 0x1f;
        case 0x22:
switchD_0001cef6_caseD_22:
          pbVar4 = param_2;
LAB_0001c41e:
          *param_4 = pbVar4 + 1;
          return 0x20;
        }
      }
      goto LAB_0001c0fa;
    case 1:
      if ((int)param_3 - (int)pbVar6 < 3) {
        return -2;
      }
      iVar3 = (**(code **)(param_1 + 0x150))(param_1,pbVar6);
      iVar2 = 0;
      if (iVar3 == 0) goto LAB_0001c0fa;
      param_2 = pbVar4 + 4;
      if (param_3 != param_2) {
        pbVar6 = param_2;
        switch(*(undefined1 *)((uint)pbVar4[4] + param_1 + 0x4c)) {
        case 5:
          if ((int)param_3 - (int)param_2 < 2) {
            return -2;
          }
          iVar2 = (**(code **)(param_1 + 0x14c))(param_1,param_2);
          if (iVar2 != 0) goto switchD_0001cfbe_caseD_16;
          goto switchD_0001c026_caseD_3;
        case 6:
          if ((int)param_3 - (int)param_2 < 3) {
            return -2;
          }
          iVar2 = (**(code **)(param_1 + 0x150))(param_1,param_2);
          goto joined_r0x0001d4cc;
        case 7:
          if ((int)param_3 - (int)param_2 < 4) {
            return -2;
          }
          iVar2 = (**(code **)(param_1 + 0x154))(param_1,param_2);
          if (iVar2 != 0) {
LAB_0001d5ae:
            pbVar6 = pbVar4 + 8;
            if (param_3 == pbVar6) break;
            param_2 = pbVar6;
            switch(*(undefined1 *)((uint)pbVar4[8] + param_1 + 0x4c)) {
            case 5:
              goto switchD_0001d422_caseD_5;
            case 6:
              goto switchD_0001d422_caseD_6;
            case 7:
              goto switchD_0001d422_caseD_7;
            case 9:
            case 10:
            case 0xb:
            case 0x14:
            case 0x15:
            case 0x1e:
            case 0x20:
            case 0x23:
            case 0x24:
              goto switchD_0001cef6_caseD_9;
            case 0xf:
              goto switchD_0001cef6_caseD_f;
            case 0x16:
            case 0x18:
            case 0x19:
            case 0x1a:
            case 0x1b:
              goto switchD_0001d422_caseD_16;
            case 0x17:
              pbVar6 = pbVar4 + 9;
              goto LAB_0001c440;
            case 0x21:
              goto switchD_0001cef6_caseD_21;
            case 0x22:
              goto switchD_0001cef6_caseD_22;
            }
            goto switchD_0001c268_caseD_8;
          }
          goto switchD_0001c026_caseD_3;
        default:
          goto switchD_0001c268_caseD_8;
        case 9:
        case 10:
        case 0xb:
        case 0x14:
        case 0x15:
        case 0x1e:
        case 0x20:
        case 0x23:
        case 0x24:
          goto switchD_0001cef6_caseD_9;
        case 0xf:
          goto switchD_0001cef6_caseD_f;
        case 0x16:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
          goto switchD_0001d07e_caseD_16;
        case 0x17:
switchD_0001d07e_caseD_17:
          pbVar6 = pbVar4 + 5;
          goto LAB_0001c440;
        case 0x21:
          goto switchD_0001cef6_caseD_21;
        case 0x22:
          goto switchD_0001cef6_caseD_22;
        }
      }
      break;
    case 2:
      if ((int)param_3 - (int)pbVar6 < 4) {
        return -2;
      }
      iVar3 = (**(code **)(param_1 + 0x154))(param_1,pbVar6);
      iVar2 = 0;
      if (iVar3 == 0) goto LAB_0001c0fa;
      param_2 = pbVar4 + 5;
      if (param_3 != param_2) {
        pbVar6 = param_2;
        switch(*(undefined1 *)((uint)pbVar4[5] + param_1 + 0x4c)) {
        case 5:
          if ((int)param_3 - (int)param_2 < 2) {
            return -2;
          }
          iVar2 = (**(code **)(param_1 + 0x14c))(param_1,param_2);
          if (iVar2 != 0) goto LAB_0001d4d0;
          goto switchD_0001c026_caseD_3;
        case 6:
          if ((int)param_3 - (int)param_2 < 3) {
            return -2;
          }
          iVar2 = (**(code **)(param_1 + 0x150))(param_1,param_2);
          if (iVar2 != 0) goto LAB_0001d5ae;
          goto switchD_0001c026_caseD_3;
        case 7:
          if ((int)param_3 - (int)param_2 < 4) {
            return -2;
          }
          iVar2 = (**(code **)(param_1 + 0x154))(param_1,param_2);
          if (iVar2 != 0) {
            pbVar6 = pbVar4 + 9;
            if (param_3 == pbVar6) break;
            param_2 = pbVar6;
            switch(*(undefined1 *)((uint)pbVar4[9] + param_1 + 0x4c)) {
            case 5:
              goto switchD_0001d422_caseD_5;
            case 6:
              goto switchD_0001d422_caseD_6;
            case 7:
              goto switchD_0001d422_caseD_7;
            case 9:
            case 10:
            case 0xb:
            case 0x14:
            case 0x15:
            case 0x1e:
            case 0x20:
            case 0x23:
            case 0x24:
              goto switchD_0001cef6_caseD_9;
            case 0xf:
              goto switchD_0001cef6_caseD_f;
            case 0x16:
            case 0x18:
            case 0x19:
            case 0x1a:
            case 0x1b:
              goto switchD_0001d422_caseD_16;
            case 0x17:
              pbVar6 = pbVar4 + 10;
              goto LAB_0001c440;
            case 0x21:
              goto switchD_0001cef6_caseD_21;
            case 0x22:
              goto switchD_0001cef6_caseD_22;
            }
            goto switchD_0001c268_caseD_8;
          }
          goto switchD_0001c026_caseD_3;
        default:
          goto switchD_0001c268_caseD_8;
        case 9:
        case 10:
        case 0xb:
        case 0x14:
        case 0x15:
        case 0x1e:
        case 0x20:
        case 0x23:
        case 0x24:
          goto switchD_0001cef6_caseD_9;
        case 0xf:
          goto switchD_0001cef6_caseD_f;
        case 0x16:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
          goto switchD_0001cfbe_caseD_16;
        case 0x17:
switchD_0001cfbe_caseD_17:
          pbVar6 = pbVar4 + 6;
          goto LAB_0001c440;
        case 0x21:
          goto switchD_0001cef6_caseD_21;
        case 0x22:
          goto switchD_0001cef6_caseD_22;
        }
      }
      break;
    default:
      param_2 = pbVar6;
      switch(iVar2) {
      case 0:
        if ((int)param_3 - (int)pbVar6 < 2) {
          return -2;
        }
        iVar2 = (**(code **)(param_1 + 0x14c))(param_1,pbVar6);
        if (iVar2 == 0) goto switchD_0001c026_caseD_3;
        pbVar6 = pbVar4 + 3;
        if (param_3 == pbVar6) goto LAB_0001d7ac;
        switch(*(undefined1 *)((uint)pbVar4[3] + param_1 + 0x4c)) {
        case 5:
switchD_0001cc12_caseD_5:
          pbVar4 = pbVar6;
          goto switchD_0001c6d4_caseD_5;
        case 6:
switchD_0001cc12_caseD_6:
          pbVar4 = pbVar6;
          goto switchD_0001c6d4_caseD_6;
        case 7:
switchD_0001cc12_caseD_7:
          pbVar4 = pbVar6;
          goto switchD_0001c6d4_caseD_7;
        default:
          goto switchD_0001c268_caseD_8;
        case 9:
        case 10:
        case 0xb:
        case 0x14:
        case 0x15:
        case 0x1e:
        case 0x20:
        case 0x23:
        case 0x24:
          goto switchD_0001c460_caseD_9;
        case 0x16:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
switchD_0001cc12_caseD_16:
          pbVar4 = pbVar6;
          goto switchD_0001c6d4_caseD_16;
        case 0x17:
switchD_0001ce50_caseD_17:
          iVar2 = 0x13;
          pbVar4 = pbVar4 + 4;
        }
        goto LAB_0001c0a0;
      case 1:
        if ((int)param_3 - (int)pbVar6 < 3) {
          return -2;
        }
        iVar2 = (**(code **)(param_1 + 0x150))(param_1,pbVar6);
        if (iVar2 == 0) goto switchD_0001c026_caseD_3;
        pbVar6 = pbVar4 + 4;
        if (param_3 == pbVar6) goto LAB_0001d7ac;
        switch(*(undefined1 *)((uint)pbVar4[4] + param_1 + 0x4c)) {
        case 5:
          goto switchD_0001cc12_caseD_5;
        case 6:
          goto switchD_0001cc12_caseD_6;
        case 7:
          goto switchD_0001cc12_caseD_7;
        default:
          goto switchD_0001c268_caseD_8;
        case 9:
        case 10:
        case 0xb:
        case 0x14:
        case 0x15:
        case 0x1e:
        case 0x20:
        case 0x23:
        case 0x24:
          goto switchD_0001c460_caseD_9;
        case 0x16:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
          goto switchD_0001cc12_caseD_16;
        case 0x17:
          iVar2 = 0x13;
          pbVar4 = pbVar4 + 5;
        }
        goto LAB_0001c0a0;
      case 2:
        if ((int)param_3 - (int)pbVar6 < 4) {
          return -2;
        }
        iVar2 = (**(code **)(param_1 + 0x154))(param_1,pbVar6);
        if (iVar2 == 0) goto switchD_0001c026_caseD_3;
        pbVar6 = pbVar4 + 5;
        if (param_3 == pbVar6) goto LAB_0001d7ac;
        switch(*(undefined1 *)((uint)pbVar4[5] + param_1 + 0x4c)) {
        case 5:
          goto switchD_0001cc12_caseD_5;
        case 6:
          goto switchD_0001cc12_caseD_6;
        case 7:
          goto switchD_0001cc12_caseD_7;
        default:
          goto switchD_0001c268_caseD_8;
        case 9:
        case 10:
        case 0xb:
        case 0x14:
        case 0x15:
        case 0x1e:
        case 0x20:
        case 0x23:
        case 0x24:
          goto switchD_0001c460_caseD_9;
        case 0x16:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
          goto switchD_0001cc12_caseD_16;
        case 0x17:
          iVar2 = 0x13;
          pbVar4 = pbVar4 + 6;
          goto LAB_0001c0a0;
        }
      default:
        goto switchD_0001c268_caseD_8;
      case 4:
      case 5:
      case 6:
      case 0xf:
      case 0x10:
      case 0x19:
      case 0x1b:
      case 0x1e:
      case 0x1f:
        goto switchD_0001c460_caseD_9;
      case 0x12:
      case 0x13:
      case 0x14:
      case 0x15:
      case 0x16:
        pbVar6 = pbVar4 + 2;
        if (param_3 == pbVar6) goto LAB_0001d7ac;
        switch(*(undefined1 *)((uint)pbVar4[2] + param_1 + 0x4c)) {
        case 5:
          goto switchD_0001cc12_caseD_5;
        case 6:
          goto switchD_0001cc12_caseD_6;
        case 7:
          goto switchD_0001cc12_caseD_7;
        default:
          goto switchD_0001c268_caseD_8;
        case 9:
        case 10:
        case 0xb:
        case 0x14:
        case 0x15:
        case 0x1e:
        case 0x20:
        case 0x23:
        case 0x24:
          goto switchD_0001c460_caseD_9;
        case 0x16:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
          goto switchD_0001cc12_caseD_16;
        case 0x17:
switchD_0001cc12_caseD_17:
          iVar2 = 0x13;
          pbVar4 = pbVar4 + 3;
          goto LAB_0001c0a0;
        }
      }
    case 0x11:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
      param_2 = pbVar4 + 2;
      if (param_3 != param_2) {
        pbVar6 = param_2;
        switch(*(undefined1 *)((uint)pbVar4[2] + param_1 + 0x4c)) {
        case 5:
          if ((int)param_3 - (int)param_2 < 2) {
            return -2;
          }
          iVar2 = (**(code **)(param_1 + 0x14c))(param_1,param_2);
          if (iVar2 != 0) goto switchD_0001d13e_caseD_16;
          break;
        case 6:
          if ((int)param_3 - (int)param_2 < 3) {
            return -2;
          }
          iVar2 = (**(code **)(param_1 + 0x150))(param_1,param_2);
          if (iVar2 != 0) goto switchD_0001d07e_caseD_16;
          break;
        case 7:
          if ((int)param_3 - (int)param_2 < 4) {
            return -2;
          }
          iVar2 = (**(code **)(param_1 + 0x154))(param_1,param_2);
          if (iVar2 != 0) goto switchD_0001cfbe_caseD_16;
          break;
        default:
          goto switchD_0001c268_caseD_8;
        case 9:
        case 10:
        case 0xb:
        case 0x14:
        case 0x15:
        case 0x1e:
        case 0x20:
        case 0x23:
        case 0x24:
          goto switchD_0001cef6_caseD_9;
        case 0xf:
          goto switchD_0001cef6_caseD_f;
        case 0x16:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1b:
          pbVar6 = pbVar4 + 3;
          if (param_3 == pbVar6) goto LAB_0001d7de;
          param_2 = pbVar6;
          switch(*(undefined1 *)((uint)pbVar4[3] + param_1 + 0x4c)) {
          case 5:
            goto switchD_0001d422_caseD_5;
          case 6:
            goto switchD_0001d422_caseD_6;
          case 7:
            goto switchD_0001d422_caseD_7;
          default:
            goto switchD_0001c268_caseD_8;
          case 9:
          case 10:
          case 0xb:
          case 0x14:
          case 0x15:
          case 0x1e:
          case 0x20:
          case 0x23:
          case 0x24:
            goto switchD_0001cef6_caseD_9;
          case 0xf:
            goto switchD_0001cef6_caseD_f;
          case 0x16:
          case 0x18:
          case 0x19:
          case 0x1a:
          case 0x1b:
            goto switchD_0001d422_caseD_16;
          case 0x17:
            goto switchD_0001d13e_caseD_17;
          case 0x21:
            goto switchD_0001cef6_caseD_21;
          case 0x22:
            goto switchD_0001cef6_caseD_22;
          }
        case 0x17:
          pbVar6 = pbVar4 + 3;
          goto LAB_0001c440;
        case 0x21:
          goto switchD_0001cef6_caseD_21;
        case 0x22:
          goto switchD_0001cef6_caseD_22;
        }
        goto switchD_0001c026_caseD_3;
      }
      break;
    case 0x18:
      goto switchD_0001c268_caseD_8;
    }
LAB_0001d7de:
    iVar2 = 0x29;
    goto LAB_0001d7b0;
  case 0x21:
    if (iVar2 != 0x13) goto LAB_0001c3fa;
    break;
  case 0x22:
    if (iVar2 != 0x13) goto LAB_0001c41e;
  }
switchD_0001c0b4_caseD_8:
  pbVar6 = pbVar4;
  goto switchD_0001c268_caseD_8;
switchD_0001c522_caseD_6:
  if ((int)param_3 - (int)param_2 < 3) {
    return -2;
  }
  iVar2 = (**(code **)(param_1 + 0x150))(param_1,param_2);
  if (iVar2 == 0) goto code_r0x0001c79e;
  goto LAB_0001c604;
code_r0x0001c434:
  pbVar4 = pbVar6;
  if (iVar2 != 0x29) goto LAB_0001c0a0;
LAB_0001c440:
  if (param_3 == pbVar6) {
LAB_0001d7ac:
    iVar2 = 0x13;
    goto LAB_0001d7b0;
  }
  param_2 = pbVar6;
  switch(*(undefined1 *)((uint)*pbVar6 + param_1 + 0x4c)) {
  case 5:
    if ((int)param_3 - (int)pbVar6 < 2) {
      return -2;
    }
    iVar2 = (**(code **)(param_1 + 0x14c))(param_1,pbVar6);
    if (iVar2 == 0) goto switchD_0001c026_caseD_3;
    pbVar4 = pbVar6 + 2;
    if (param_3 == pbVar4) goto LAB_0001d7ac;
    switch(*(undefined1 *)((uint)pbVar6[2] + param_1 + 0x4c)) {
    case 5:
switchD_0001c6d4_caseD_5:
      iVar2 = 0x13;
      param_2 = pbVar4;
switchD_0001c0b4_caseD_5:
      if ((int)param_3 - (int)param_2 < 2) {
        return -2;
      }
      iVar3 = (**(code **)(param_1 + 0x14c))(param_1,param_2);
      if (iVar3 == 0) goto switchD_0001c026_caseD_3;
      pbVar4 = param_2 + 2;
      goto LAB_0001c0a0;
    case 6:
switchD_0001c6d4_caseD_6:
      iVar2 = 0x13;
      param_2 = pbVar4;
switchD_0001c0b4_caseD_6:
      if ((int)param_3 - (int)param_2 < 3) {
        return -2;
      }
      iVar3 = (**(code **)(param_1 + 0x150))(param_1,param_2);
      if (iVar3 == 0) goto switchD_0001c026_caseD_3;
      pbVar4 = param_2 + 3;
      goto LAB_0001c0a0;
    case 7:
switchD_0001c6d4_caseD_7:
      iVar2 = 0x13;
      param_2 = pbVar4;
switchD_0001c0b4_caseD_7:
      if ((int)param_3 - (int)param_2 < 4) {
        return -2;
      }
      iVar3 = (**(code **)(param_1 + 0x154))(param_1,param_2);
      if (iVar3 == 0) goto switchD_0001c026_caseD_3;
      pbVar4 = param_2 + 4;
      goto LAB_0001c0a0;
    case 9:
    case 10:
    case 0xb:
    case 0x14:
    case 0x15:
    case 0x1e:
    case 0x20:
    case 0x23:
    case 0x24:
switchD_0001c6d4_caseD_9:
      iVar2 = 0x13;
      pbVar6 = pbVar4;
      goto LAB_0001c0fa;
    case 0x16:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
switchD_0001c6d4_caseD_16:
      iVar2 = 0x13;
switchD_0001c0b4_caseD_16:
      pbVar4 = pbVar4 + 1;
      goto LAB_0001c0a0;
    case 0x17:
      iVar2 = 0x13;
      pbVar4 = pbVar6 + 3;
      goto LAB_0001c0a0;
    }
    break;
  case 6:
    if ((int)param_3 - (int)pbVar6 < 3) {
      return -2;
    }
    iVar2 = (**(code **)(param_1 + 0x150))(param_1,pbVar6);
    if (iVar2 == 0) goto switchD_0001c026_caseD_3;
    pbVar4 = pbVar6 + 3;
    if (param_3 == pbVar4) goto LAB_0001d7ac;
    switch(*(undefined1 *)((uint)pbVar6[3] + param_1 + 0x4c)) {
    case 5:
      goto switchD_0001c6d4_caseD_5;
    case 6:
      goto switchD_0001c6d4_caseD_6;
    case 7:
      goto switchD_0001c6d4_caseD_7;
    case 9:
    case 10:
    case 0xb:
    case 0x14:
    case 0x15:
    case 0x1e:
    case 0x20:
    case 0x23:
    case 0x24:
      goto switchD_0001c6d4_caseD_9;
    case 0x16:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
      goto switchD_0001c6d4_caseD_16;
    case 0x17:
      iVar2 = 0x13;
      pbVar4 = pbVar6 + 4;
      goto LAB_0001c0a0;
    }
    break;
  case 7:
    if ((int)param_3 - (int)pbVar6 < 4) {
      return -2;
    }
    iVar2 = (**(code **)(param_1 + 0x154))(param_1,pbVar6);
    if (iVar2 == 0) goto switchD_0001c026_caseD_3;
    pbVar4 = pbVar6 + 4;
    if (param_3 == pbVar4) goto LAB_0001d7ac;
    switch(*(undefined1 *)((uint)pbVar6[4] + param_1 + 0x4c)) {
    case 5:
      goto switchD_0001c6d4_caseD_5;
    case 6:
      goto switchD_0001c6d4_caseD_6;
    case 7:
      goto switchD_0001c6d4_caseD_7;
    case 9:
    case 10:
    case 0xb:
    case 0x14:
    case 0x15:
    case 0x1e:
    case 0x20:
    case 0x23:
    case 0x24:
      goto switchD_0001c6d4_caseD_9;
    case 0x16:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
      goto switchD_0001c6d4_caseD_16;
    case 0x17:
      iVar2 = 0x13;
      pbVar4 = pbVar6 + 5;
      goto LAB_0001c0a0;
    }
    break;
  default:
    goto switchD_0001c268_caseD_8;
  case 9:
  case 10:
  case 0xb:
  case 0x14:
  case 0x15:
  case 0x1e:
  case 0x20:
  case 0x23:
  case 0x24:
switchD_0001c460_caseD_9:
    iVar2 = 0x13;
    goto LAB_0001c0fa;
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
    pbVar4 = pbVar6 + 1;
    if (param_3 == pbVar4) goto LAB_0001d7ac;
    switch(*(undefined1 *)((uint)pbVar6[1] + param_1 + 0x4c)) {
    case 5:
      goto switchD_0001c6d4_caseD_5;
    case 6:
      goto switchD_0001c6d4_caseD_6;
    case 7:
      goto switchD_0001c6d4_caseD_7;
    case 9:
    case 10:
    case 0xb:
    case 0x14:
    case 0x15:
    case 0x1e:
    case 0x20:
    case 0x23:
    case 0x24:
      goto switchD_0001c6d4_caseD_9;
    case 0x16:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
      goto switchD_0001c6d4_caseD_16;
    case 0x17:
      iVar2 = 0x13;
      pbVar4 = pbVar6 + 2;
      goto LAB_0001c0a0;
    }
  }
  goto switchD_0001c0b4_caseD_8;
code_r0x0001c79e:
  iVar2 = 0;
LAB_0001c412:
  *param_4 = param_2;
  return iVar2;
}
