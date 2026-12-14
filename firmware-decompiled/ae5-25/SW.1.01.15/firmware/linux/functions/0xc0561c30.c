// 功能：处理 TIOCLINUX ioctl：按子命令分发 selection 设置、加载 LUT、粘贴选择区、屏幕消隐、kmsg 重定向和鼠标/键盘模式查询等控制台操作。
// 名称：tioclinux
// 地址：0xc0561c30
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int tioclinux(int param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined1 extraout_r2;
  byte extraout_r2_00;
  uint extraout_r2_01;
  undefined4 extraout_r2_02;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 auStack_90 [128];

  puVar5 = auStack_90 + 0x80;
  if ((*(int *)(*(int *)(*(int *)(((uint)puVar5 & 0xffffe000) + 0xc) + 0x338) + 0x120) != param_1)
     && (iVar3 = capable(0x15), iVar3 == 0)) {
    return -1;
  }
  iVar3 = __get_user_1(param_2,*(int *)(((uint)puVar5 & 0xffffe000) + 8) + -1);
  if (iVar3 != 0) goto LAB_c0561e36;
  switch(extraout_r2) {
  case 2:
    iVar3 = set_selection(param_2 + 1,param_1);
    return iVar3;
  case 3:
    iVar3 = paste_selection(param_1);
    return iVar3;
  case 4:
    console_lock();
    do_unblank_screen(0);
    console_unlock();
    iVar3 = 0;
    break;
  case 5:
    console_lock();
    iVar3 = sel_loadlut(param_2);
    console_unlock();
    break;
  case 6:
    uVar4 = vt_get_shift_state();
    goto LAB_c0561ce6;
  case 7:
    console_lock();
    bVar1 = *(byte *)(*(int *)(&DAT_c0848738 + _DAT_c084861c * 0x14) + 0x17b);
    console_unlock();
    uVar4 = bVar1 & 3;
LAB_c0561ce6:
    iVar3 = __put_user_1(param_2,*(int *)(((uint)puVar5 & 0xffffe000) + 8) + -1,uVar4);
    return iVar3;
  default:
    iVar3 = -0x16;
    break;
  case 10:
    console_lock();
    iVar3 = __get_user_1(param_2 + 1,*(int *)(((uint)puVar5 & 0xffffe000) + 8) + -1);
    if (iVar3 == 0) {
      if ((extraout_r2_01 & 0xfc) == 0) {
        _DAT_c0848df8 = extraout_r2_01 & 0xff;
      }
      else {
        _DAT_c0848df8 = 0;
      }
      iVar3 = 0;
    }
    else {
      iVar3 = -0xe;
    }
    goto LAB_c0561d5c;
  case 0xb:
    iVar3 = capable(0x15);
    if (iVar3 == 0) {
      return -1;
    }
    iVar3 = __get_user_1(param_2 + 1,*(int *)(((uint)puVar5 & 0xffffe000) + 8) + -1);
    if (iVar3 == 0) {
      HintPreloadData(0xc0848e0c);
      do {
        ExclusiveAccess(0xc0848e0c);
        bVar2 = (bool)hasExclusiveAccess(0xc0848e0c);
      } while (!bVar2);
      _DAT_c0848e0c = (uint)extraout_r2_00;
      return 0;
    }
    goto LAB_c0561e36;
  case 0xc:
    iVar3 = _DAT_c084861c;
    break;
  case 0xd:
    iVar3 = __get_user_4(param_2 + 4,*(int *)(((uint)puVar5 & 0xffffe000) + 8) + -1);
    if (iVar3 == 0) {
      console_lock();
      scrollfront(*(undefined4 *)(&DAT_c0848738 + _DAT_c084861c * 0x14),extraout_r2_02);
      console_unlock();
      return 0;
    }
LAB_c0561e36:
    iVar3 = -0xe;
    break;
  case 0xe:
    console_lock();
    _DAT_c0848e14 = 1;
    do_blank_screen(0);
    iVar3 = 0;
LAB_c0561d5c:
    console_unlock();
    return iVar3;
  case 0xf:
    iVar3 = _DAT_c0848618;
    break;
  case 0x11:
    iVar3 = __put_user_1(param_2,*(int *)(((uint)puVar5 & 0xffffe000) + 8) + -1,_DAT_c0848e0c & 0xff
                        );
  }
  return iVar3;
}
