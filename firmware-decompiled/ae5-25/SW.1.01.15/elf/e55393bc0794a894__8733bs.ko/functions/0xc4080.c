// 功能：实现 pinmux_set_func_8733b：设置、写入或发送数据；调用 FUN_000c3e08，使用字符串 "[TRACE]%s ===> "，并访问全局量 LAB_000c4112，按多分支选择处理路径。
// 名称：pinmux_set_func_8733b
// 地址：0xc4080
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int pinmux_set_func_8733b(int param_1,undefined4 param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 *local_24;
  uint local_20;
  int local_1c;

  local_24 = (undefined2 *)0x0;
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","pinmux_set_func_8733b");
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]func name : %d\n",param_2);
  switch(param_2) {
  case 0:
  case 1:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
    iVar3 = 0x77;
    goto LAB_000c4112;
  case 2:
    iVar3 = 0;
    if ((*(byte *)(param_1 + 0xe2) & 1) != 0) {
      iVar3 = 100;
    }
    break;
  case 3:
    iVar3 = 0;
    if ((*(byte *)(param_1 + 0xe2) & 2) != 0) {
      iVar3 = 100;
    }
    break;
  case 4:
    iVar3 = 0;
    if ((*(byte *)(param_1 + 0xe2) & 4) != 0) {
      iVar3 = 100;
    }
    break;
  case 5:
    iVar3 = 0;
    if ((*(byte *)(param_1 + 0xe2) & 8) != 0) {
      iVar3 = 100;
    }
    break;
  case 6:
    iVar3 = 0;
    if ((*(byte *)(param_1 + 0xe2) & 0x10) != 0) {
      iVar3 = 100;
    }
    break;
  case 7:
    iVar3 = 0;
    if ((*(byte *)(param_1 + 0xe2) & 0x20) != 0) {
      iVar3 = 100;
    }
    break;
  case 8:
    iVar3 = 0;
    if ((*(byte *)(param_1 + 0xe2) & 0x40) != 0) {
      iVar3 = 100;
    }
    break;
  case 9:
    iVar3 = 0;
    if (*(char *)(param_1 + 0xe2) < '\0') {
      iVar3 = 100;
    }
    break;
  case 10:
    iVar3 = 0;
    if ((*(byte *)(param_1 + 0xe3) & 1) != 0) {
      iVar3 = 100;
    }
    break;
  case 0xb:
    iVar3 = 0;
    if ((*(byte *)(param_1 + 0xe3) & 2) != 0) {
      iVar3 = 100;
    }
    break;
  case 0xc:
    iVar3 = 0;
    if ((*(byte *)(param_1 + 0xe3) & 4) != 0) {
      iVar3 = 100;
    }
    break;
  case 0xd:
    iVar3 = 0;
    if ((*(byte *)(param_1 + 0xe3) & 8) != 0) {
      iVar3 = 100;
    }
    break;
  case 0xe:
    iVar3 = 0;
    if ((*(byte *)(param_1 + 0xe3) & 0x10) != 0) {
      iVar3 = 100;
    }
    break;
  case 0xf:
    iVar3 = 0;
    if ((*(byte *)(param_1 + 0xe3) & 0x20) != 0) {
      iVar3 = 100;
    }
    break;
  case 0x10:
    iVar3 = 0;
    if ((*(byte *)(param_1 + 0xe3) & 0x40) != 0) {
      iVar3 = 100;
    }
    break;
  case 0x11:
    iVar3 = 0;
    if (*(char *)(param_1 + 0xe3) < '\0') {
      iVar3 = 100;
    }
    break;
  default:
    return 0x50;
  }
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]chk_pinmux_valid func : %X status : %X\n",
             param_2,iVar3);
LAB_000c4112:
  if ((iVar3 == 0) &&
     (iVar3 = FUN_000c3e08(param_1,param_2,&local_24,&local_1c,&local_20), iVar3 == 0)) {
    if (*(int *)(param_1 + 0x1b4) == 1) {
      iVar3 = 0x43;
    }
    else {
      switch(param_2) {
      case 0:
        sVar2 = 7;
        break;
      case 1:
        sVar2 = 8;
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
        sVar2 = 0x1b;
        break;
      case 0x12:
      case 0x13:
        sVar2 = 0xf;
        break;
      default:
        return 0x50;
      }
      puVar4 = local_24;
      if (local_1c != 0) {
        iVar3 = 0;
        do {
          if (local_20 != *(byte *)(puVar4 + 1)) {
            (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                      (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]offset:%X, value:%X, func:%X\n",
                       puVar4[2],*(undefined1 *)((int)puVar4 + 7),*puVar4);
            (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                      (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]id1 : %X, id2 : %X\n",local_20,
                       *(undefined1 *)(puVar4 + 1));
            return 99;
          }
          if (local_24[iVar3 * 4] == sVar2) {
            if (local_1c != iVar3) {
              iVar5 = *(int *)(param_1 + 0x104);
              *(undefined4 *)(param_1 + 0x1b4) = 1;
              iVar3 = 0;
              puVar4 = local_24;
              goto LAB_000c4496;
            }
            break;
          }
          puVar4 = puVar4 + 4;
          iVar3 = iVar3 + 1;
        } while (local_1c != iVar3);
      }
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]gpio func error:%X %X\n",local_20,
                 *(undefined1 *)(puVar4 + 1));
      iVar3 = 99;
    }
  }
  return iVar3;
  while( true ) {
    puVar4 = puVar4 + 4;
    iVar3 = iVar3 + 1;
    if (local_1c == iVar3) break;
LAB_000c4496:
    if (local_24[iVar3 * 4] == sVar2) {
      bVar1 = (**(code **)(iVar5 + 200))(param_1,puVar4[2]);
      (**(code **)(iVar5 + 0xcc))
                (param_1,puVar4[2],
                 *(byte *)(puVar4 + 3) & *(byte *)((int)puVar4 + 7) | bVar1 & ~*(byte *)(puVar4 + 3)
                );
      break;
    }
  }
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  switch(param_2) {
  case 0:
    *(byte *)(param_1 + 0xe1) = *(byte *)(param_1 + 0xe1) | 1;
    break;
  case 1:
    *(byte *)(param_1 + 0xe1) = *(byte *)(param_1 + 0xe1) | 2;
    break;
  case 2:
    *(byte *)(param_1 + 0xe2) = *(byte *)(param_1 + 0xe2) | 1;
    break;
  case 3:
    *(byte *)(param_1 + 0xe2) = *(byte *)(param_1 + 0xe2) | 2;
    break;
  case 4:
    *(byte *)(param_1 + 0xe2) = *(byte *)(param_1 + 0xe2) | 4;
    break;
  case 5:
    *(byte *)(param_1 + 0xe2) = *(byte *)(param_1 + 0xe2) | 8;
    break;
  case 6:
    *(byte *)(param_1 + 0xe2) = *(byte *)(param_1 + 0xe2) | 0x10;
    break;
  case 7:
    *(byte *)(param_1 + 0xe2) = *(byte *)(param_1 + 0xe2) | 0x20;
    break;
  case 8:
    *(byte *)(param_1 + 0xe2) = *(byte *)(param_1 + 0xe2) | 0x40;
    break;
  case 9:
    *(byte *)(param_1 + 0xe2) = *(byte *)(param_1 + 0xe2) | 0x80;
    break;
  case 10:
    *(byte *)(param_1 + 0xe3) = *(byte *)(param_1 + 0xe3) | 1;
    break;
  case 0xb:
    *(byte *)(param_1 + 0xe3) = *(byte *)(param_1 + 0xe3) | 2;
    break;
  case 0xc:
    *(byte *)(param_1 + 0xe3) = *(byte *)(param_1 + 0xe3) | 4;
    break;
  case 0xd:
    *(byte *)(param_1 + 0xe3) = *(byte *)(param_1 + 0xe3) | 8;
    break;
  case 0xe:
    *(byte *)(param_1 + 0xe3) = *(byte *)(param_1 + 0xe3) | 0x10;
    break;
  case 0xf:
    *(byte *)(param_1 + 0xe3) = *(byte *)(param_1 + 0xe3) | 0x20;
    break;
  case 0x10:
    *(byte *)(param_1 + 0xe3) = *(byte *)(param_1 + 0xe3) | 0x40;
    break;
  case 0x11:
    *(byte *)(param_1 + 0xe3) = *(byte *)(param_1 + 0xe3) | 0x80;
    break;
  case 0x12:
    *(byte *)(param_1 + 0xe1) = *(byte *)(param_1 + 0xe1) | 4;
    break;
  case 0x13:
    *(byte *)(param_1 + 0xe1) = *(byte *)(param_1 + 0xe1) | 8;
    break;
  default:
    return 99;
  }
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","pinmux_set_func_8733b");
  return 0;
}
