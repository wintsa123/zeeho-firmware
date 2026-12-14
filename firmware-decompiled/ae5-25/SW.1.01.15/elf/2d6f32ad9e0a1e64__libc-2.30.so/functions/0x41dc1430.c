// 功能：实现 _IO_un_link：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_41dc3328，操作全局量 DAT_41e6467c、LAB_41dc11d0_1，根据条件分支处理，包含循环遍历。
// 名称：_IO_un_link
// 地址：0x41dc1430
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _IO_un_link(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 *puStack_28;
  int iStack_24;

  iVar2 = DAT_41e6467c;
  if (-1 < (int)(*param_1 << 0x18)) {
    return;
  }
  if (DAT_41e6467c == 0) {
    puStack_28 = &LAB_41dc11d0_1;
    iStack_24 = DAT_41e6467c;
  }
  else {
    (*(code *)(DAT_41e64660 ^ __pointer_chk_guard))(&puStack_28,&LAB_41dc11d0_1,0);
  }
  iVar8 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar8 = iVar8 + -0x4c0;
  if (iVar8 != DAT_41e62b34) {
    do {
      ExclusiveAccess(0x41e62b2c);
      bVar10 = DAT_41e62b2c == 0;
      if (!bVar10) goto LAB_41dc12a8;
      bVar10 = (bool)hasExclusiveAccess(0x41e62b2c);
    } while (!bVar10);
    DAT_41e62b2c = 1;
    DataMemoryBarrier(0x1b);
    bVar10 = true;
LAB_41dc12a8:
    if (!bVar10) {
      FUN_41dc3328();
    }
    DAT_41e62b34 = iVar8;
  }
  uVar6 = *param_1;
  uVar9 = uVar6 & 0x8000;
  DAT_41e62b30 = DAT_41e62b30 + 1;
  DAT_41e62b28 = param_1;
  if (uVar9 == 0) {
    piVar4 = (int *)param_1[0x12];
    if (iVar8 != piVar4[2]) {
      do {
        ExclusiveAccess(piVar4);
        bVar10 = *piVar4 == 0;
        if (!bVar10) goto LAB_41dc12e6;
        bVar10 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar10);
      *piVar4 = 1;
      DataMemoryBarrier(0x1b);
      bVar10 = true;
LAB_41dc12e6:
      if (!bVar10) {
        FUN_41dc3328();
      }
      puVar7 = _IO_list_all;
      uVar5 = param_1[0x12];
      uVar6 = *param_1;
      uVar9 = uVar6 & 0x8000;
      *(int *)(uVar5 + 8) = iVar8;
      *(int *)(uVar5 + 4) = *(int *)(uVar5 + 4) + 1;
      if (puVar7 != (uint *)0x0) goto LAB_41dc1302;
      goto LAB_41dc131c;
    }
    piVar4[1] = piVar4[1] + 1;
    puVar7 = _IO_list_all;
    if (_IO_list_all != (uint *)0x0) goto LAB_41dc1302;
    *param_1 = uVar6 & 0xffffff7f;
  }
  else {
    puVar7 = _IO_list_all;
    if (_IO_list_all == (uint *)0x0) {
      *param_1 = uVar6 & 0xffffff7f;
      goto LAB_41dc1334;
    }
LAB_41dc1302:
    if (param_1 == puVar7) {
      _IO_list_all = (uint *)param_1[0xd];
    }
    else {
      puVar3 = (uint *)puVar7[0xd];
      while (puVar1 = puVar3, puVar1 != (uint *)0x0) {
        if (param_1 == puVar1) {
          puVar7[0xd] = param_1[0xd];
          break;
        }
        puVar7 = puVar1;
        puVar3 = (uint *)puVar1[0xd];
      }
    }
LAB_41dc131c:
    *param_1 = uVar6 & 0xffffff7f;
    if (uVar9 != 0) goto LAB_41dc1334;
    piVar4 = (int *)param_1[0x12];
  }
  iVar8 = piVar4[1];
  piVar4[1] = iVar8 + -1;
  if (iVar8 + -1 == 0) {
    piVar4[2] = 0;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar8 = *piVar4;
      bVar10 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar10);
    *piVar4 = 0;
    if (1 < iVar8) {
      FUN_41d88d10(piVar4,0x81,1);
    }
  }
LAB_41dc1334:
  DAT_41e62b28 = (uint *)0x0;
  DAT_41e62b30 = DAT_41e62b30 + -1;
  if (DAT_41e62b30 == 0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(0x41e62b2c);
      bVar10 = (bool)hasExclusiveAccess(0x41e62b2c);
    } while (!bVar10);
    bVar10 = 1 < DAT_41e62b2c;
    DAT_41e62b2c = DAT_41e62b30;
    DAT_41e62b34 = DAT_41e62b30;
    if (bVar10) {
      FUN_41d88d10(&DAT_41e62b2c,0x81,1);
    }
  }
  if (iVar2 != 0) {
    (*(code *)(DAT_41e64664 ^ __pointer_chk_guard))(&puStack_28,0);
  }
  return;
}
