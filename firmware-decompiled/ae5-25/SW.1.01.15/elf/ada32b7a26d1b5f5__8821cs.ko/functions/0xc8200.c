// 功能：实现 pinmux_set_func_8821c：设置、写入或发送数据；调用 FUN_000c7f98，使用字符串 "[TRACE]%s ===> "，并访问全局量 LAB_000c82ac，按多分支选择处理路径。
// 名称：pinmux_set_func_8821c
// 地址：0xc8200
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int pinmux_set_func_8821c(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  short *psVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  short *local_34;
  uint local_30;
  int local_2c [2];

  local_34 = (short *)0x0;
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","pinmux_set_func_8821c");
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]func name : %d\n",param_2);
  switch(param_2) {
  case 0:
    if ((*(byte *)(param_1 + 0x107) & 1) == 0) {
      iVar4 = param_2;
      if ((*(byte *)(param_1 + 0x105) & 0xd) != 0) {
        iVar4 = 100;
      }
    }
    else {
      iVar4 = 100;
    }
    break;
  case 1:
  case 6:
    if ((*(byte *)(param_1 + 0x106) & 0x10) == 0) {
      if ((*(byte *)(param_1 + 0x105) & 2) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = 100;
      }
    }
    else {
      iVar4 = 100;
    }
    break;
  case 2:
    if ((*(byte *)(param_1 + 0x106) & 1) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = 100;
    }
    break;
  case 3:
    if ((*(byte *)(param_1 + 0x106) & 2) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = 100;
    }
    break;
  case 4:
    if ((*(byte *)(param_1 + 0x106) & 4) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = 100;
    }
    break;
  case 5:
    if ((*(byte *)(param_1 + 0x106) & 8) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = 100;
    }
    break;
  case 7:
    if ((*(byte *)(param_1 + 0x106) & 0x20) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = 100;
    }
    break;
  case 8:
    if ((*(byte *)(param_1 + 0x106) & 0x40) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = 100;
    }
    break;
  case 9:
    if (*(char *)(param_1 + 0x106) < '\0') {
      iVar4 = 100;
    }
    else {
      iVar4 = 0;
    }
    break;
  case 10:
    if ((*(byte *)(param_1 + 0x107) & 1) == 0) {
      if ((*(byte *)(param_1 + 0x105) & 1) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = 100;
      }
    }
    else {
      iVar4 = 100;
    }
    break;
  case 0xb:
    if ((*(byte *)(param_1 + 0x107) & 2) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = 100;
    }
    break;
  case 0xc:
    if ((*(byte *)(param_1 + 0x107) & 4) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = 100;
    }
    break;
  case 0xd:
    if ((*(byte *)(param_1 + 0x107) & 8) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = 100;
    }
    break;
  case 0xe:
    if ((*(byte *)(param_1 + 0x107) & 0x10) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = 100;
    }
    break;
  case 0xf:
    if ((*(byte *)(param_1 + 0x107) & 0x20) == 0) {
      if ((*(byte *)(param_1 + 0x105) & 8) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = 100;
      }
    }
    else {
      iVar4 = 100;
    }
    break;
  case 0x10:
    if ((*(byte *)(param_1 + 0x107) & 0x40) == 0) {
      if ((*(byte *)(param_1 + 0x105) & 4) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = 100;
      }
    }
    else {
      iVar4 = 100;
    }
    break;
  case 0x11:
    if (*(char *)(param_1 + 0x107) < '\0') {
      iVar4 = 100;
    }
    else {
      iVar4 = 0;
    }
    break;
  case 0x12:
    if ((*(byte *)(param_1 + 0x107) & 0x40) == 0) {
      if ((*(byte *)(param_1 + 0x105) & 5) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = 100;
      }
    }
    else {
      iVar4 = 100;
    }
    break;
  case 0x13:
    if ((*(byte *)(param_1 + 0x107) & 0x20) == 0) {
      if ((*(byte *)(param_1 + 0x105) & 9) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = 100;
      }
    }
    else {
      iVar4 = 100;
    }
    break;
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
    iVar4 = 0x77;
    goto LAB_000c82ac;
  default:
    return 0x50;
  }
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]chk_pinmux_valid func : %X status : %X\n",
             param_2,iVar4);
LAB_000c82ac:
  if ((iVar4 == 0) &&
     (iVar4 = FUN_000c7f98(param_1,param_2,&local_34,local_2c,&local_30), iVar4 == 0)) {
    if (*(int *)(param_1 + 0x1d8) == 1) {
      iVar4 = 0x43;
    }
    else {
      switch(param_2) {
      case 0:
        sVar5 = 7;
        break;
      case 1:
        sVar5 = 8;
        break;
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
      case 9:
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x11:
        sVar5 = 0x1b;
        break;
      case 0x12:
      case 0x13:
        sVar5 = 0xf;
        break;
      default:
        return 0x50;
      }
      psVar3 = local_34;
      if (local_2c[0] != 0) {
        iVar4 = 0;
        do {
          if (local_30 != *(byte *)(psVar3 + 1)) {
            (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                      (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]offset:%X, value:%X, func:%X\n",
                       psVar3[2],*(undefined1 *)((int)psVar3 + 7),*psVar3);
            (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                      (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]id1 : %X, id2 : %X\n",local_30,
                       (char)psVar3[1]);
            return 99;
          }
          if (local_34[iVar4 * 4] == sVar5) {
            if (local_2c[0] != iVar4) {
              iVar6 = *(int *)(param_1 + 0x128);
              *(undefined4 *)(param_1 + 0x1d8) = 1;
              iVar4 = 0;
              psVar3 = local_34;
              goto LAB_000c86d2;
            }
            break;
          }
          psVar3 = psVar3 + 4;
          iVar4 = iVar4 + 1;
        } while (local_2c[0] != iVar4);
      }
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]gpio func error:%X %X\n",local_30,
                 (char)psVar3[1]);
      iVar4 = 99;
    }
  }
  return iVar4;
  while( true ) {
    (**(code **)(iVar6 + 0xcc))
              (param_1,psVar3[2],bVar2 & ~bVar1 | bVar1 & ~*(byte *)((int)psVar3 + 7));
    psVar3 = psVar3 + 4;
    iVar4 = iVar4 + 1;
    if (local_2c[0] == iVar4) break;
LAB_000c86d2:
    bVar2 = (**(code **)(iVar6 + 200))(param_1,psVar3[2]);
    bVar1 = *(byte *)(psVar3 + 3);
    if (*psVar3 == sVar5) {
      (**(code **)(iVar6 + 0xcc))
                (param_1,psVar3[2],bVar2 & ~bVar1 | bVar1 & *(byte *)((int)psVar3 + 7));
      break;
    }
  }
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  switch(param_2) {
  case 0:
    *(byte *)(param_1 + 0x105) = *(byte *)(param_1 + 0x105) | 1;
    break;
  case 1:
    *(byte *)(param_1 + 0x105) = *(byte *)(param_1 + 0x105) | 2;
    break;
  case 2:
    *(byte *)(param_1 + 0x106) = *(byte *)(param_1 + 0x106) | 1;
    break;
  case 3:
    *(byte *)(param_1 + 0x106) = *(byte *)(param_1 + 0x106) | 2;
    break;
  case 4:
    *(byte *)(param_1 + 0x106) = *(byte *)(param_1 + 0x106) | 4;
    break;
  case 5:
    *(byte *)(param_1 + 0x106) = *(byte *)(param_1 + 0x106) | 8;
    break;
  case 6:
    *(byte *)(param_1 + 0x106) = *(byte *)(param_1 + 0x106) | 0x10;
    break;
  case 7:
    *(byte *)(param_1 + 0x106) = *(byte *)(param_1 + 0x106) | 0x20;
    break;
  case 8:
    *(byte *)(param_1 + 0x106) = *(byte *)(param_1 + 0x106) | 0x40;
    break;
  case 9:
    *(byte *)(param_1 + 0x106) = *(byte *)(param_1 + 0x106) | 0x80;
    break;
  case 10:
    *(byte *)(param_1 + 0x107) = *(byte *)(param_1 + 0x107) | 1;
    break;
  case 0xb:
    *(byte *)(param_1 + 0x107) = *(byte *)(param_1 + 0x107) | 2;
    break;
  case 0xc:
    *(byte *)(param_1 + 0x107) = *(byte *)(param_1 + 0x107) | 4;
    break;
  case 0xd:
    *(byte *)(param_1 + 0x107) = *(byte *)(param_1 + 0x107) | 8;
    break;
  case 0xe:
    *(byte *)(param_1 + 0x107) = *(byte *)(param_1 + 0x107) | 0x10;
    break;
  case 0xf:
    *(byte *)(param_1 + 0x107) = *(byte *)(param_1 + 0x107) | 0x20;
    break;
  case 0x10:
    *(byte *)(param_1 + 0x107) = *(byte *)(param_1 + 0x107) | 0x40;
    break;
  case 0x11:
    *(byte *)(param_1 + 0x107) = *(byte *)(param_1 + 0x107) | 0x80;
    break;
  case 0x12:
    *(byte *)(param_1 + 0x105) = *(byte *)(param_1 + 0x105) | 4;
    break;
  case 0x13:
    *(byte *)(param_1 + 0x105) = *(byte *)(param_1 + 0x105) | 8;
    break;
  default:
    return 99;
  }
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","pinmux_set_func_8821c");
  return 0;
}
