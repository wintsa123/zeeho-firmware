// 功能：终端模式 ioctl 分发：处理 TCGETS/TCSETS/TCSETSW/TCSETSF、TCGETA/TCSETA*、TIOCGWINSZ/TIOCSWINSZ、TIOCGPGRP/TIOCSPGRP 等，调用 set_termios 并读写用户数据
// 名称：tty_mode_ioctl
// 地址：0xc0557364
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tty_mode_ioctl(int param_1,int param_2,uint param_3,uint param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r2;
  uint uVar5;
  uint *puVar6;
  undefined1 auStack_48 [4];
  uint auStack_44 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint auStack_20 [2];

  if (param_2 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc05574d0);
    (*pcVar1)();
  }
  if (*(int *)(*(int *)(param_1 + 0xc) + 0x28) == 0x10004) {
    param_1 = *(int *)(param_1 + 0x138);
  }
  if (0x5457 < param_3) {
    if (param_3 == 0x402c542d) {
      uVar3 = set_termios(param_1,param_4,3);
      return uVar3;
    }
    if (param_3 < 0x402c542e) {
      if (param_3 == 0x402c542b) {
        uVar3 = set_termios(param_1,param_4,0);
        return uVar3;
      }
      if (param_3 == 0x402c542c) {
        uVar3 = set_termios(param_1,param_4,2);
        return uVar3;
      }
      return 0xfffffdfd;
    }
    if (param_3 != 0x802c542a) {
      return 0xfffffdfd;
    }
    copy_termios(param_1,auStack_44);
    uVar5 = *(uint *)(((uint)auStack_48 & 0xffffe000) + 8);
    if (param_4 < 0xffffffd4 && param_4 + 0x2c <= uVar5) {
      uVar5 = 0;
    }
    if (uVar5 != 0) {
      return 0xfffffff2;
    }
    iVar4 = arm_copy_to_user(param_4,auStack_44,0x2c);
    goto joined_r0xc0557720;
  }
  if (param_3 < 0x5401) {
LAB_c0557458:
    return 0xfffffdfd;
  }
  switch(param_3) {
  case 0x5401:
    copy_termios(param_1,auStack_44);
    uVar5 = *(uint *)(((uint)auStack_48 & 0xffffe000) + 8);
    if (param_4 < 0xffffffdc && param_4 + 0x24 <= uVar5) {
      uVar5 = 0;
    }
    if (uVar5 != 0) {
      return 0xfffffff2;
    }
    iVar4 = arm_copy_to_user(param_4,auStack_44,0x24);
    goto joined_r0xc0557720;
  case 0x5402:
    uVar3 = set_termios(param_1,param_4,8);
    break;
  case 0x5403:
    uVar3 = set_termios(param_1,param_4,10);
    break;
  case 0x5404:
    uVar3 = set_termios(param_1,param_4,0xb);
    break;
  case 0x5405:
    uVar3 = get_termio(param_1,param_4);
    break;
  case 0x5406:
    uVar3 = set_termios(param_1,param_4,4);
    break;
  case 0x5407:
    uVar3 = set_termios(param_1,param_4,6);
    break;
  case 0x5408:
    uVar3 = set_termios(param_1,param_4,7);
    break;
  default:
    goto LAB_c0557458;
  case 0x5419:
    copy_termios(param_1,auStack_44);
    uVar3 = __put_user_4(param_4,*(int *)(((uint)auStack_48 & 0xffffe000) + 8) + -1,
                         (auStack_44[2] & 0xfff) >> 0xb);
    break;
  case 0x541a:
    iVar4 = __get_user_4(param_4,*(int *)(((uint)auStack_48 & 0xffffe000) + 8) + -1);
    if (iVar4 != 0) {
      return 0xfffffff2;
    }
    uVar3 = tty_change_softcar(param_1,extraout_r2);
    break;
  case 0x5432:
    uVar3 = 0xffffffea;
    if (*(int *)(param_1 + 200) != 0) {
      down_read(param_1 + 0x58);
      puVar6 = *(uint **)(param_1 + 200);
      auStack_44[0] = *puVar6;
      auStack_44[2] = puVar6[2];
      auStack_44[1] = puVar6[1];
      auStack_44[3] = puVar6[3];
      up_read(param_1 + 0x58);
      uVar5 = *(uint *)(((uint)auStack_48 & 0xffffe000) + 8);
      if (param_4 < 0xfffffff0 && param_4 + 0x10 <= uVar5) {
        uVar5 = 0;
      }
      if (uVar5 != 0) {
        return 0xfffffff2;
      }
      iVar4 = arm_copy_to_user(param_4,auStack_44,0x10);
      if (iVar4 != 0) {
        return 0xfffffff2;
      }
      uVar3 = 0;
    }
    break;
  case 0x5433:
    uVar3 = set_termiox(param_1,param_4,0);
    break;
  case 0x5434:
    uVar3 = set_termiox(param_1,param_4,1);
    break;
  case 0x5435:
    uVar3 = set_termiox(param_1,param_4,2);
    break;
  case 0x5456:
    down_read(param_1 + 0x58);
    auStack_44[0] = *(uint *)(param_1 + 0x9c);
    auStack_44[1] = *(undefined4 *)(param_1 + 0xa0);
    auStack_44[2] = *(undefined4 *)(param_1 + 0xa4);
    auStack_44[3] = *(undefined4 *)(param_1 + 0xa8);
    uStack_34 = *(undefined4 *)(param_1 + 0xac);
    uStack_30 = *(undefined4 *)(param_1 + 0xb0);
    uStack_2c = *(undefined4 *)(param_1 + 0xb4);
    uStack_28 = *(undefined4 *)(param_1 + 0xb8);
    uStack_24 = *(undefined4 *)(param_1 + 0xbc);
    auStack_20[0] = *(undefined4 *)(param_1 + 0xc0);
    auStack_20[1] = *(undefined4 *)(param_1 + 0xc4);
    up_read(param_1 + 0x58);
    uVar5 = *(uint *)(((uint)auStack_48 & 0xffffe000) + 8);
    if (param_4 < 0xffffffdc && param_4 + 0x24 <= uVar5) {
      uVar5 = 0;
    }
    if (uVar5 != 0) {
      return 0xfffffff2;
    }
    iVar4 = arm_copy_to_user(param_4,auStack_44,0x24);
joined_r0xc0557720:
    if (iVar4 != 0) {
      return 0xfffffff2;
    }
    uVar3 = 0;
    break;
  case 0x5457:
    iVar4 = capable(0x15);
    if (iVar4 != 0) {
      iVar4 = param_1 + 0x58;
      puVar6 = auStack_44;
      down_read(iVar4);
      auStack_44[0] = *(uint *)(param_1 + 0x9c);
      auStack_44[1] = *(undefined4 *)(param_1 + 0xa0);
      auStack_44[2] = *(undefined4 *)(param_1 + 0xa4);
      auStack_44[3] = *(undefined4 *)(param_1 + 0xa8);
      uStack_34 = *(undefined4 *)(param_1 + 0xac);
      uStack_30 = *(undefined4 *)(param_1 + 0xb0);
      uStack_2c = *(undefined4 *)(param_1 + 0xb4);
      uStack_28 = *(undefined4 *)(param_1 + 0xb8);
      uStack_24 = *(undefined4 *)(param_1 + 0xbc);
      auStack_20[0] = *(undefined4 *)(param_1 + 0xc0);
      auStack_20[1] = *(undefined4 *)(param_1 + 0xc4);
      up_read(iVar4);
      uVar5 = *(uint *)(((uint)auStack_48 & 0xffffe000) + 8);
      if (param_4 < 0xffffffdc && param_4 + 0x24 <= uVar5) {
        uVar5 = 0;
      }
      if (uVar5 == 0) {
        iVar2 = arm_copy_from_user(puVar6,param_4,0x24);
        if (iVar2 == 0) {
          down_write(iVar4);
          *(uint *)(param_1 + 0x9c) = auStack_44[0];
          *(uint *)(param_1 + 0xa0) = auStack_44[1];
          *(uint *)(param_1 + 0xa4) = auStack_44[2];
          *(uint *)(param_1 + 0xa8) = auStack_44[3];
          *(undefined4 *)(param_1 + 0xac) = uStack_34;
          *(undefined4 *)(param_1 + 0xb0) = uStack_30;
          *(undefined4 *)(param_1 + 0xb4) = uStack_2c;
          *(undefined4 *)(param_1 + 0xb8) = uStack_28;
          *(undefined4 *)(param_1 + 0xbc) = uStack_24;
          *(uint *)(param_1 + 0xc0) = auStack_20[0];
          *(uint *)(param_1 + 0xc4) = auStack_20[1];
          up_write(iVar4);
          return 0;
        }
        puVar6 = (uint *)((int)puVar6 + (0x24 - iVar2));
      }
      else {
        iVar2 = 0x24;
      }
      __memzero(puVar6,iVar2);
      return 0xfffffff2;
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
