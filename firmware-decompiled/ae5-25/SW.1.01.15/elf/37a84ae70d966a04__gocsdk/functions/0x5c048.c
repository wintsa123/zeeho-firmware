// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005be10、FUN_0005be84、FUN_0005bf68、FUN_00087e38、FUN_0005bfc8，操作全局量 LAB_0005c374、LAB_0005c0d8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005c048
// 地址：0x5c048
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005c048(int param_1,int param_2,int *param_3,int param_4,short param_5,undefined1 *param_6
                 )

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  short *psVar9;
  int iVar10;
  char local_33;
  short local_32;
  int local_30;
  int local_2c;

  iVar10 = *(int *)(param_1 + 0x144);
  local_30 = param_2 << ((int)*(short *)(param_1 + 0x15c) & 0xffU);
  local_33 = '\0';
  local_2c = __stack_chk_guard;
  if ((iVar10 < local_30) || (iVar4 = *(int *)(param_1 + 0x14c), local_30 < iVar4)) {
    uVar3 = 0xffffffff;
    goto LAB_0005c374;
  }
  if (*(short *)(param_1 + 0x122) == 0) {
    iVar2 = *(int *)(param_1 + 0x140);
    *(undefined2 *)(param_1 + 0x122) = 1;
    iVar6 = iVar4 + ((iVar2 - iVar4) * 0x33 >> 9);
    if ((local_30 < iVar6) && (*(short *)(param_1 + 8) == 1)) {
      local_30 = iVar6;
    }
    *(int *)(param_1 + 0x13c) = local_30;
    iVar6 = local_30;
    iVar7 = local_30;
    if (iVar10 == local_30) goto LAB_0005c0d8;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x140);
    iVar6 = *(int *)(param_1 + 0x13c);
    if ((local_30 == iVar10) && (local_30 < iVar6)) {
      iVar7 = iVar6;
      local_30 = iVar6;
    }
    else {
LAB_0005c0d8:
      iVar7 = local_30;
      if (iVar6 != local_30) {
        if (local_30 < *(int *)(param_1 + 0x150)) {
          iVar6 = iVar4 + ((iVar2 - iVar4) * 0x33 >> 9);
          *(int *)(param_1 + 0x13c) = iVar6;
          iVar7 = iVar6;
          local_30 = iVar6;
        }
        else if (*(int *)(param_1 + 0x158) == param_2) {
          iVar7 = *(int *)(param_1 + 0x13c);
          local_30 = iVar6;
        }
        else {
          *(int *)(param_1 + 0x13c) = local_30;
          iVar6 = local_30;
        }
      }
    }
  }
  if (iVar2 < iVar6) {
    *(int *)(param_1 + 0x140) = iVar6;
  }
  *(int *)(param_1 + 0x158) = param_2;
  FUN_0005be10(param_1,&local_33,param_1 + 0xc4);
  if (local_33 == '\x01') {
    iVar10 = *(int *)(param_1 + 0x6c);
    if (iVar10 < 0) {
      iVar10 = iVar10 + 7;
    }
    local_30 = *(int *)(param_1 + 0x14c) +
               ((uint)((local_30 - *(int *)(param_1 + 0x14c)) * 0x7397) >> 0xf);
    *(undefined4 *)(param_1 + 0x154) = *(undefined4 *)(param_1 + 0x13c);
    *(int *)(param_1 + 0x6c) = (iVar10 >> 3) * 7;
    if (iVar7 + -1 <= local_30) {
      local_30 = iVar7 + -2;
    }
    *(int *)(param_1 + 0x13c) = local_30;
    if (local_30 < *(int *)(param_1 + 0x150)) {
      *param_6 = 1;
    }
    *(undefined2 *)(param_1 + 0x11e) = 0xff9c;
    *(undefined2 *)(param_1 + 0x12a) = 0;
    *(undefined4 *)(param_1 + 0x70) = 0;
    *(undefined2 *)(param_1 + 0x128) = 0x208;
    *(undefined2 *)(param_1 + 0x126) = 0x154;
    *(undefined2 *)(param_1 + 0x120) = 0;
    *(undefined2 *)(param_1 + 300) = 0;
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x24);
  }
  piVar8 = (int *)(param_1 + 0x98);
  psVar9 = (short *)(param_1 + 0x114);
  FUN_0005be84(param_1,&local_30,param_1 + 0xc4);
  FUN_0005bf68(param_1);
  do {
    piVar8 = piVar8 + 1;
    iVar2 = *piVar8;
    sVar1 = *psVar9 + 1;
    iVar4 = param_1 + *psVar9 * 4;
    iVar10 = *(int *)(param_1 + 100) + (iVar2 - *(int *)(iVar4 + 0x74) >> 3);
    *(int *)(param_1 + 100) = iVar10;
    *(int *)(iVar4 + 0x74) = iVar2;
    if (sVar1 == 10) {
      *psVar9 = 0;
    }
    if (sVar1 != 10) {
      *psVar9 = sVar1;
    }
    iVar4 = *(int *)(param_1 + 0x68) + (iVar2 - *(int *)(param_1 + 0x68) >> 6);
    *(int *)(param_1 + 0x68) = iVar4;
    if (*(short *)(param_1 + 0x118) < param_4) {
      psVar5 = (short *)(param_1 + 0x12a);
      sVar1 = *psVar5;
      if (sVar1 < 0xfa) {
        *psVar5 = sVar1 + 2;
        if (*(int *)(param_1 + 0x70) < iVar4) {
          *(int *)(param_1 + 0x70) = iVar4;
        }
LAB_0005c208:
        iVar4 = *(int *)(param_1 + 0x6c);
      }
      else {
        if (sVar1 != 0xfa) goto LAB_0005c208;
        *psVar5 = 0xfc;
        iVar4 = (*(int *)(param_1 + 0x70) >> 3) * 10;
      }
      iVar4 = iVar4 + (iVar10 - iVar4 >> 10);
      *(int *)(param_1 + 0x6c) = iVar4;
      if (*(int *)(param_1 + 0x30) < iVar4) {
        sVar1 = *(short *)(param_1 + 0x11e) + 2;
        *(short *)(param_1 + 0x11e) = sVar1;
        *(undefined2 *)(param_1 + 0x11c) = 0;
        *(undefined2 *)(param_1 + 0x120) = 0;
        if (*(short *)(param_1 + 0x126) < sVar1) {
          *(short *)(param_1 + 0x11e) = 0;
          iVar10 = *(int *)(param_1 + 0x140) * 0xf + *(int *)(param_1 + 0x13c);
          *(int *)(param_1 + 0x6c) = (iVar4 >> 6) * 0x35;
          *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x13c);
          if (iVar10 < 0) {
            iVar10 = iVar10 + 0xf;
          }
          local_30 = *(int *)(param_1 + 0x14c) +
                     ((uint)((local_30 - *(int *)(param_1 + 0x14c)) * 0x799a) >> 0xf);
          iVar4 = iVar10 >> 4;
          if (iVar10 >> 4 < *(int *)(param_1 + 0x144)) {
            iVar4 = *(int *)(param_1 + 0x144);
          }
          *(int *)(param_1 + 0x140) = iVar4;
          if (iVar7 <= local_30) {
            local_30 = iVar7 + -1;
          }
          *(int *)(param_1 + 0x13c) = local_30;
          *psVar5 = 0;
          *(undefined4 *)(param_1 + 0x70) = 0;
        }
      }
      else if (*(int *)(param_1 + 0x5c) < iVar4) {
        sVar1 = *(short *)(param_1 + 0x11e) + 2;
        *(short *)(param_1 + 0x11e) = sVar1;
        *(undefined2 *)(param_1 + 0x11c) = 0;
        *(undefined2 *)(param_1 + 0x120) = 0;
        if (*(short *)(param_1 + 0x128) < sVar1) {
          *(short *)(param_1 + 0x11e) = 0;
          iVar10 = *(int *)(param_1 + 0x140) * 0xf + *(int *)(param_1 + 0x13c);
          if (iVar4 < 0) {
            iVar4 = iVar4 + 0x3f;
          }
          *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x13c);
          local_30 = *(int *)(param_1 + 0x14c) +
                     ((uint)((local_30 - *(int *)(param_1 + 0x14c)) * 0x7b85) >> 0xf);
          if (iVar10 < 0) {
            iVar10 = iVar10 + 0xf;
          }
          iVar2 = (iVar4 >> 6) * 0x35;
          iVar4 = iVar10 >> 4;
          if (iVar10 >> 4 < *(int *)(param_1 + 0x144)) {
            iVar4 = *(int *)(param_1 + 0x144);
          }
          *(int *)(param_1 + 0x6c) = iVar2;
          if (iVar7 <= local_30) {
            iVar2 = iVar7;
          }
          *(int *)(param_1 + 0x140) = iVar4;
          if (iVar7 <= local_30) {
            local_30 = iVar2 + -1;
          }
          *(int *)(param_1 + 0x13c) = local_30;
        }
      }
      else if (iVar4 < *(int *)(param_1 + 0x34)) {
        psVar5 = (short *)(param_1 + 0x11c);
        sVar1 = *psVar5;
        *(undefined2 *)(param_1 + 0x11e) = 0;
        *(undefined2 *)(param_1 + 0x120) = 0;
        *psVar5 = sVar1 + 2;
        if (*(short *)(param_1 + 0x126) < (short)(sVar1 + 2)) {
          iVar10 = *(int *)(param_1 + 0x14c);
          *psVar5 = 0;
          if (iVar10 == *(int *)(param_1 + 0x148)) {
            iVar10 = 0x4000;
          }
          else {
            sVar1 = FUN_00087e38((local_30 - iVar10) * 0x4000,*(int *)(param_1 + 0x148) - iVar10);
            iVar10 = (int)sVar1;
          }
          FUN_0005bfc8(iVar10,&local_32);
          iVar4 = *(int *)(param_1 + 0x6c);
          if (iVar4 < 0) {
            iVar4 = iVar4 + 0x3f;
          }
          local_30 = *(int *)(param_1 + 0x14c) +
                     ((uint)((local_30 - *(int *)(param_1 + 0x14c)) *
                            (int)(short)(*(short *)(&DAT_00093cf4 + local_32 * 2) -
                                        (short)(iVar10 * *(short *)(&DAT_00093d04 + local_32 * 2) >>
                                               0xd))) >> 0xe);
          *(int *)(param_1 + 0x6c) = (iVar4 >> 6) * 0x43;
          if (local_30 <= iVar7 + 1) {
            local_30 = iVar7 + 2;
          }
LAB_0005c6dc:
          *(int *)(param_1 + 0x13c) = local_30;
        }
      }
      else if (iVar4 < *(int *)(param_1 + 0x60)) {
        psVar5 = (short *)(param_1 + 0x11c);
        sVar1 = *psVar5;
        *(undefined2 *)(param_1 + 0x11e) = 0;
        *(undefined2 *)(param_1 + 0x120) = 0;
        *psVar5 = sVar1 + 2;
        if (*(short *)(param_1 + 0x128) < (short)(sVar1 + 2)) {
          iVar10 = *(int *)(param_1 + 0x14c);
          *psVar5 = 0;
          if (iVar10 == *(int *)(param_1 + 0x148)) {
            iVar10 = 0x4000;
          }
          else {
            sVar1 = FUN_00087e38((local_30 - iVar10) * 0x4000,*(int *)(param_1 + 0x148) - iVar10);
            iVar10 = (int)sVar1;
          }
          FUN_0005bfc8(iVar10,&local_32);
          iVar4 = *(int *)(param_1 + 0x6c);
          if (iVar4 < 0) {
            iVar4 = iVar4 + 0x3f;
          }
          local_30 = *(int *)(param_1 + 0x14c) +
                     ((uint)((local_30 - *(int *)(param_1 + 0x14c)) *
                            (int)(short)(*(short *)(&DAT_00093d14 + local_32 * 2) -
                                        (short)(iVar10 * *(short *)(&DAT_00093d24 + local_32 * 2) >>
                                               0xd))) >> 0xe);
          *(int *)(param_1 + 0x6c) = (iVar4 >> 6) * 0x43;
          if (local_30 <= iVar7) {
            local_30 = iVar7 + 1;
          }
          goto LAB_0005c6dc;
        }
      }
      else {
        sVar1 = *(short *)(param_1 + 0x120);
        if (sVar1 < 0xfa1) {
          *(short *)(param_1 + 0x120) = sVar1 + 2;
        }
        else {
          *(undefined2 *)(param_1 + 0x128) = 1000;
          *(undefined2 *)(param_1 + 0x126) = 500;
          *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x28);
          *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x2c);
        }
        *(undefined2 *)(param_1 + 0x11c) = 0;
        *(undefined2 *)(param_1 + 0x11e) = 0;
        *(int *)(param_1 + 0x13c) = local_30;
      }
    }
  } while (piVar8 != (int *)(param_1 + 0xac));
  if ((param_5 == 1) || ((ushort)(*(short *)(param_1 + 300) - 1U) < 7999)) {
    iVar10 = *(int *)(param_1 + 0x13c);
    if (iVar7 < *(int *)(param_1 + 0x13c)) {
      *(int *)(param_1 + 0x13c) = iVar7;
      iVar10 = iVar7;
    }
  }
  else {
    iVar10 = *(int *)(param_1 + 0x13c);
  }
  iVar4 = *(int *)(param_1 + 0x140);
  if (iVar4 < iVar10) {
    *(int *)(param_1 + 0x13c) = iVar4;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x150);
    iVar4 = iVar10;
    if (iVar10 < iVar2) {
      *(int *)(param_1 + 0x13c) = iVar2;
      iVar4 = iVar2;
    }
  }
  uVar3 = 0;
  if (*(int *)(param_1 + 0x144) <= iVar4) {
    iVar4 = *(int *)(param_1 + 0x144);
  }
  *param_3 = iVar4 >> ((int)*(short *)(param_1 + 0x15c) & 0xffU);
LAB_0005c374:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
