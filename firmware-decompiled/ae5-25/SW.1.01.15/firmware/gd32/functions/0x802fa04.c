// 功能：由 can_task 周期调用，按通道运行状态分派处理，更新计时、控制器状态和模式通知。
// 名称：FUN_0802fa04
// 地址：0x802fa04
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0802fa04(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  int iVar7;

  iVar1 = _DAT_20000228;
  if (DAT_20000224 == '\0') {
    return;
  }
  iVar5 = *(int *)(_DAT_20006c00 + 8);
  switch(*(char *)(_DAT_20000228 + 0x12)) {
  case '\0':
  case '\x01':
  case '\x05':
    if ((*(char *)(_DAT_20000228 + 0x12) == '\0') ||
       ((*(uint *)(_DAT_20000228 + 0x10) & 0xff00ff) == 0x50000)) {
      FUN_0802f680(0,1);
      FUN_0802f8e8(*(undefined1 *)(iVar5 + 5),0);
    }
    if (*(char *)(iVar1 + 0x12) == '\x01') {
      iVar1 = FUN_0802f6d8(0);
      if (iVar1 == 1) {
        FUN_0802f680(0,2);
        *(undefined1 *)(_DAT_20000228 + 0x11) = 0;
      }
      else if (iVar1 == 2) {
        FUN_0802f680(0,1);
        FUN_0802f6d8(0);
      }
    }
    else if ((*(uint *)(iVar1 + 0x10) & 0xff00ff) == 0x50002) {
      FUN_0802f680(0,4);
      FUN_0802f8e8(*(undefined1 *)(iVar5 + 5),2);
      FUN_0802f64c(0,5);
      *(undefined1 *)(_DAT_20000228 + 0x11) = 2;
    }
    break;
  case '\x02':
  case '\x03':
    if ((*(uint *)(_DAT_20000228 + 0x10) & 0xff00ff) == 0x20002) {
      FUN_0802f680(0,3);
    }
    iVar4 = _DAT_20000228;
    if (*(char *)(iVar1 + 0x12) != '\x03') {
      return;
    }
    cVar6 = *(char *)(_DAT_20000228 + 0x14);
    if (cVar6 == '\x01') {
      iVar1 = FUN_0802fdf4(_DAT_20000228,0,2);
      if (iVar1 != 3) {
        iVar7 = 0;
        goto LAB_0802fb2c;
      }
      uVar2 = FUN_0803e584();
      *(undefined4 *)(iVar4 + 8) = uVar2;
      cVar6 = '\x02';
      iVar7 = 0;
LAB_0802fb30:
      if (*(char *)(iVar4 + 0x14) == cVar6) {
        if (iVar7 != 1) {
          return;
        }
      }
      else {
LAB_0802fb38:
        *(char *)(iVar4 + 0x14) = cVar6;
        if (iVar7 != 1) {
          if (iVar7 != 2) {
            return;
          }
          goto LAB_0802fb48;
        }
      }
      FUN_0802f680(0,4);
      FUN_0802f8e8(*(undefined1 *)(iVar5 + 5),2);
      FUN_0802f64c(0,5);
      *(undefined1 *)(_DAT_20000228 + 0x11) = 2;
    }
    else {
      if (cVar6 == '\x02') {
        iVar1 = FUN_0802fdf4(_DAT_20000228,0,3);
        if (iVar1 == 3) {
          iVar7 = 1;
        }
        else {
          iVar7 = 0;
        }
LAB_0802fb2c:
        if (iVar1 == 1) goto LAB_0802fb30;
      }
      else {
        iVar7 = 0;
        iVar1 = 3;
      }
      uVar2 = FUN_0803e584();
      *(undefined4 *)(iVar4 + 8) = uVar2;
      if (iVar1 != 4) goto LAB_0802fb30;
      FUN_0802f5f8(0);
      if (*(char *)(iVar4 + 0x14) != cVar6) {
        iVar7 = 2;
        goto LAB_0802fb38;
      }
LAB_0802fb48:
      FUN_0802f680(0,1);
      FUN_0802f6d8(0);
    }
    break;
  case '\x04':
    cVar6 = *(char *)(_DAT_20000228 + 0x15);
    switch(cVar6) {
    case '\0':
      if (*(char *)(_DAT_20000228 + 4) == '\0') {
        iVar4 = FUN_0803e584();
        if ((uint)(iVar4 - *(int *)(iVar1 + 8)) < *(uint *)(iVar5 + 8)) {
          return;
        }
        FUN_08013f6c(1);
        if (*(short *)(iVar5 + 0x18) != 0) {
          FUN_08013a0c(*(short *)(iVar5 + 0x18),0);
        }
        *(undefined2 *)(iVar1 + 2) = 0;
        *(undefined1 *)(iVar1 + 0x15) = 1;
        FUN_08013970(3);
        return;
      }
      uVar2 = FUN_0803e584();
      *(undefined4 *)(iVar1 + 0xc) = uVar2;
      FUN_0802f8e8(*(undefined1 *)(iVar5 + 5),3);
      *(undefined1 *)(iVar1 + 4) = 0;
      FUN_0802f5a4();
      if ((int)(uint)*(ushort *)(iVar1 + 2) < (int)(*(byte *)(iVar5 + 0x15) - 1)) {
        *(ushort *)(iVar1 + 2) = *(ushort *)(iVar1 + 2) + 1;
      }
      else {
        FUN_08013970(3,1);
      }
      *(undefined1 *)(_DAT_20000228 + 0x11) = 1;
      if (*(short *)(iVar5 + 0x18) != 0) {
        FUN_08013a0c(*(short *)(iVar5 + 0x18),3);
      }
      FUN_0803b908(*(int *)(iVar5 + 0xc) + -0x14);
      iVar4 = FUN_0802fdf4(iVar1,0,3);
      if (iVar4 == 4) {
        FUN_0802f5f8(0);
        cVar6 = '\x01';
      }
      else {
        *(undefined1 *)(iVar1 + 0x15) = 2;
      }
      uVar2 = FUN_0803e584();
      *(undefined4 *)(iVar1 + 8) = uVar2;
      break;
    case '\x01':
      if (*(char *)(_DAT_20000228 + 4) == '\0') {
        if (*(byte *)(_DAT_20000228 + 0x10) < 2) {
          FUN_0802f680(0,5);
          FUN_0802f8e8(*(undefined1 *)(iVar5 + 5),1);
          FUN_0802f64c(0,5);
          FUN_0802f64c(0,3);
          *(undefined1 *)(_DAT_20000228 + 0x11) = 1;
          return;
        }
        FUN_08013970(3,0);
        return;
      }
      *(undefined1 *)(_DAT_20000228 + 4) = 0;
      uVar2 = FUN_0803e584();
      *(undefined4 *)(iVar1 + 0xc) = uVar2;
      FUN_0802f5a4(0);
      if (*(ushort *)(iVar1 + 2) < (ushort)*(byte *)(iVar5 + 0x15)) {
        *(ushort *)(iVar1 + 2) = *(ushort *)(iVar1 + 2) + 1;
      }
      FUN_0802f8e8(*(undefined1 *)(iVar5 + 5),3);
      *(undefined1 *)(_DAT_20000228 + 0x11) = 1;
      if (*(short *)(iVar5 + 0x18) != 0) {
        FUN_08013a0c(*(short *)(iVar5 + 0x18),3);
      }
      FUN_0803b908(*(int *)(iVar5 + 0xc) + -0x14);
      iVar4 = FUN_0802fdf4(iVar1,0,3);
      if (iVar4 == 4) {
        FUN_0802f5f8(0);
      }
      else {
        cVar6 = '\0';
        *(undefined1 *)(iVar1 + 4) = 0;
        *(undefined1 *)(iVar1 + 0x15) = 2;
      }
      uVar2 = FUN_0803e584();
      *(undefined4 *)(iVar1 + 8) = uVar2;
      break;
    case '\x02':
      uVar3 = FUN_0802fdf4(_DAT_20000228,0,3);
      if (uVar3 == 3) {
        FUN_0802f64c(0,3);
        *(undefined1 *)(iVar1 + 0x15) = 3;
        uVar2 = FUN_0803e584();
        *(undefined4 *)(iVar1 + 8) = uVar2;
        return;
      }
      if ((uVar3 & 0xfd) == 0) {
        uVar2 = FUN_0803e584();
        *(undefined4 *)(iVar1 + 8) = uVar2;
        return;
      }
      if (uVar3 != 4) {
        return;
      }
      FUN_0802f5f8(0);
      uVar2 = FUN_0803e584();
      *(undefined4 *)(iVar1 + 8) = uVar2;
      *(undefined1 *)(iVar1 + 4) = 0;
      goto LAB_0802fbc2;
    case '\x03':
      iVar4 = FUN_0803e584();
      if (((*(uint *)(iVar5 + 0xc) <= (uint)(iVar4 - *(int *)(iVar1 + 0xc))) &&
          (*(ushort *)(iVar1 + 2) <= (ushort)*(byte *)(iVar5 + 0x14))) ||
         ((iVar4 = FUN_0803e584(), *(uint *)(iVar5 + 0x10) <= (uint)(iVar4 - *(int *)(iVar1 + 0xc))
          && ((ushort)*(byte *)(iVar5 + 0x14) <= *(ushort *)(iVar1 + 2))))) {
        FUN_0802f64c(0,5);
        FUN_0802f8e8(*(undefined1 *)(iVar5 + 5),2);
        *(undefined1 *)(_DAT_20000228 + 0x11) = 2;
        *(undefined1 *)(iVar1 + 0x15) = 0;
        uVar2 = FUN_0803e584();
        *(undefined4 *)(iVar1 + 8) = uVar2;
      }
    default:
      goto switchD_0802fa22_default;
    }
    if (cVar6 == '\x01') {
LAB_0802fbc2:
      FUN_0802f680(0,1);
      FUN_0802f8e8(*(undefined1 *)(iVar5 + 5),0);
      FUN_0802f6d8(0);
    }
  }
switchD_0802fa22_default:
  return;
}
