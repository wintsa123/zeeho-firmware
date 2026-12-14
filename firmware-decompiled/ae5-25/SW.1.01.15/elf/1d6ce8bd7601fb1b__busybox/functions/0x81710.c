// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a740、FUN_0009c684、FUN_0009ce70、FUN_0008b864、FUN_0008b934，使用字符串 "/etc/bindresvport.blacklist"，并访问全局量 DAT_000d9c04，根据条件分支处理。
// 名称：FUN_00081710
// 地址：0x81710
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00081710(undefined4 param_1,byte **param_2)

{
  byte *pbVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  ushort uVar9;
  byte *pbVar10;
  int iVar11;
  bool bVar12;
  int local_b8;
  byte *local_b0;
  byte *local_ac;
  byte *local_a8 [33];

  if (DAT_000d9c04 == (byte *)0x0) {
    local_b0 = DAT_000d9c04;
    local_ac = DAT_000d9c04;
    DAT_000d9c04 = (byte *)0x1;
    iVar3 = FUN_0008a740("/etc/bindresvport.blacklist",&DAT_000a7bb9);
    if (iVar3 != 0) {
      iVar11 = 0;
      iVar7 = 0;
      while ((iVar4 = FUN_0009c684(iVar3), iVar4 == 0 &&
             (iVar4 = FUN_0009ce70(&local_b0,&local_ac,iVar3), pbVar1 = local_b0, 0 < iVar4))) {
        local_a8[0] = (byte *)FUN_0008b864(local_b0,0x23);
        if (local_a8[0] != (byte *)0x0) {
          *local_a8[0] = 0;
        }
        do {
          do {
            pbVar10 = pbVar1;
            uVar6 = (uint)*pbVar10;
            pbVar1 = pbVar10 + 1;
          } while (uVar6 == 0x20);
        } while (uVar6 - 9 < 5);
        if (uVar6 != 0) {
          iVar4 = FUN_0008b934(pbVar10);
          bVar8 = pbVar10[iVar4 + -1];
          bVar12 = bVar8 == 10;
          if (bVar12) {
            bVar8 = 0;
          }
          if (bVar12) {
            pbVar10[iVar4 + -1] = bVar8;
          }
          iVar4 = FUN_0009d972(pbVar10,local_a8,0);
          for (; (uVar6 = (uint)*local_a8[0], uVar6 == 0x20 || (uVar6 - 9 < 5));
              local_a8[0] = local_a8[0] + 1) {
          }
          if (((uVar6 == 0) && (iVar4 != -1)) && (iVar4 - 0x200U < 0x200)) {
            if (iVar11 <= iVar7) {
              iVar11 = iVar11 + 10;
              DAT_000d9c08 = FUN_00085ea8(DAT_000d9c08,iVar11 * 4);
              if (DAT_000d9c08 == 0) {
                FUN_0008603c(local_b0);
                goto LAB_000817f2;
              }
            }
            *(int *)(DAT_000d9c08 + iVar7 * 4) = iVar4;
            iVar7 = iVar7 + 1;
          }
        }
      }
      FUN_0009c61e(iVar3);
      if (local_b0 != (byte *)0x0) {
        FUN_0008603c();
      }
      DAT_000d9c0c = iVar7;
    }
  }
LAB_000817f2:
  FUN_0009e05c(&DAT_000d9ca4);
  local_b8 = (int)(short)DAT_000d9220;
  if (param_2 == (byte **)0x0) {
    local_ac = &DAT_00000080;
    iVar3 = FUN_0009902c(param_1,local_a8,&local_ac);
    if (iVar3 == -1) {
LAB_00081814:
      FUN_0009e398(&DAT_000d9ca4);
      return iVar3;
    }
    param_2 = local_a8;
    sVar2 = (short)local_a8[0];
  }
  else {
    sVar2 = *(short *)param_2;
  }
  piVar5 = (int *)FUN_000986b4();
  if (sVar2 == 2) {
    local_ac = (byte *)0x10;
  }
  else {
    if (sVar2 != 10) {
      *piVar5 = 0x60;
      FUN_0009e398(&DAT_000d9ca4);
      return -1;
    }
    local_ac = (byte *)0x1c;
  }
  DAT_000da638 = FUN_00099510(*(short *)((int)param_2 + 2));
  *(short *)param_2 = sVar2;
  if (DAT_000da638 == 0) {
    iVar3 = FUN_0009ecdc();
    DAT_000da638 = (short)iVar3 + (short)(iVar3 / 0x1a8) * -0x1a8 + 600;
  }
  local_b8 = 0x400 - local_b8;
  iVar3 = -1;
  *piVar5 = 0x62;
  uVar9 = 0x3ff;
  do {
    iVar11 = 0;
    while (iVar11 < local_b8) {
      for (iVar7 = 0; iVar7 < DAT_000d9c0c; iVar7 = iVar7 + 1) {
        if ((uint)DAT_000da638 == *(uint *)(DAT_000d9c08 + iVar7 * 4)) goto LAB_000818f4;
      }
      sVar2 = FUN_00099060((uint)DAT_000da638);
      *(short *)((int)param_2 + 2) = sVar2;
      iVar3 = FUN_00098cda(param_1,param_2,local_ac);
      if ((-1 < iVar3) || (*piVar5 != 0x62)) goto LAB_00081814;
LAB_000818f4:
      iVar11 = iVar11 + 1;
      DAT_000da638 = DAT_000da638 + 1;
      if (uVar9 < DAT_000da638) {
        DAT_000da638 = DAT_000d9220;
      }
    }
    if ((local_b8 != iVar11) || (DAT_000d9220 == 0x200)) goto LAB_00081814;
    local_b8 = 0x58;
    DAT_000d9220 = 0x200;
    DAT_000da638 = DAT_000da638 % 0x58 + 0x200;
    uVar9 = 599;
  } while( true );
}
