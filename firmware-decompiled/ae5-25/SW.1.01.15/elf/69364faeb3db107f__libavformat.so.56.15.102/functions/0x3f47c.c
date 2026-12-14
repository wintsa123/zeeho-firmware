// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、FUN_0003ec9c、FUN_0003ebd4、av_log、FUN_0002d894，使用字符串 "FTP read failed "，并访问全局量 LAB_0003f5de，根据条件分支处理。
// 名称：FUN_0003f47c
// 地址：0x3f47c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_0003f47c(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  uint uVar10;
  bool bVar11;
  int local_44;

  iVar7 = *(int *)(param_1 + 8);
  local_44 = 2;
  piVar8 = (int *)(iVar7 + 0x16bc);
  iVar5 = *piVar8;
  puVar9 = (uint *)(iVar7 + 0x16a8);
  do {
    if (iVar5 == 4) {
      iVar5 = *(int *)(iVar7 + 0x16ac);
      iVar3 = *(int *)(iVar7 + 0x16a4);
      bVar11 = *puVar9 < *(uint *)(iVar7 + 0x16a0);
      if ((int)((iVar5 - iVar3) - (uint)bVar11) < 0 ==
          (SBORROW4(iVar5,iVar3) != SBORROW4(iVar5 - iVar3,(uint)bVar11))) {
        return 0;
      }
      uVar1 = FUN_0003ec9c(param_1);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
      iVar5 = *piVar8;
    }
    if (iVar5 == 1) {
      iVar5 = *(int *)(iVar7 + 0x16ac);
      iVar3 = *(int *)(iVar7 + 0x16a4);
      bVar11 = *puVar9 < *(uint *)(iVar7 + 0x16a0);
      if ((int)((iVar5 - iVar3) - (uint)bVar11) < 0 ==
          (SBORROW4(iVar5,iVar3) != SBORROW4(iVar5 - iVar3,(uint)bVar11))) {
        return 0;
      }
      uVar1 = FUN_0003ebd4(iVar7);
      if ((int)uVar1 < 0) {
        return uVar1;
      }
    }
    if ((*(int *)(iVar7 + 8) == 0) || (*piVar8 != 2)) {
      av_log(param_1,0x30,"FTP read failed\n");
      return 0xfffffffb;
    }
    uVar1 = FUN_0002d894(*(int *)(iVar7 + 8),param_2,param_3);
    if ((int)uVar1 < 0) {
      uVar10 = *puVar9;
      iVar5 = *(int *)(iVar7 + 0x16ac);
LAB_0003f5de:
      iVar3 = *(int *)(iVar7 + 0x16a4);
      bVar11 = uVar10 < *(uint *)(iVar7 + 0x16a0);
      if ((int)((iVar5 - iVar3) - (uint)bVar11) < 0 ==
          (SBORROW4(iVar5,iVar3) != SBORROW4(iVar5 - iVar3,(uint)bVar11))) {
        return uVar1;
      }
    }
    else {
      iVar3 = *(int *)(iVar7 + 0x16a4);
      uVar10 = *puVar9 + uVar1;
      iVar5 = *(int *)(iVar7 + 0x16ac) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(*puVar9,uVar1);
      *puVar9 = uVar10;
      *(int *)(iVar7 + 0x16ac) = iVar5;
      bVar11 = uVar10 < *(uint *)(iVar7 + 0x16a0);
      if ((int)((iVar5 - iVar3) - (uint)bVar11) < 0 ==
          (SBORROW4(iVar5,iVar3) != SBORROW4(iVar5 - iVar3,(uint)bVar11))) {
        iVar3 = FUN_0003f2ec(param_1);
        *puVar9 = uVar10;
        *(int *)(iVar7 + 0x16ac) = iVar5;
        if (iVar3 < 0) {
          return 0xfffffffb;
        }
        if (uVar1 != 0) {
          return uVar1;
        }
        goto LAB_0003f5de;
      }
      if (uVar1 != 0) {
        return uVar1;
      }
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      return uVar1;
    }
    av_log(param_1,0x20,"Reconnect to FTP server.\n");
    uVar2 = FUN_0003f2ec(param_1);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    iVar3 = *(int *)(param_1 + 8);
    if (*(int *)(param_1 + 0x18) != 0) {
      uVar2 = 0xfffffffb;
      goto LAB_0003f606;
    }
    if (iVar5 < 0) {
      uVar2 = 0xffffffea;
      av_log(param_1,0x10,"Seeking to nagative position.\n");
      goto LAB_0003f606;
    }
    uVar4 = *(uint *)(iVar3 + 0x16a0);
    iVar6 = *(int *)(iVar3 + 0x16a4);
    if (iVar6 == -1 && uVar4 == 0xffffffff) {
LAB_0003f5d0:
      uVar4 = uVar10;
      iVar6 = iVar5;
    }
    else if ((int)((iVar5 - iVar6) - (uint)(uVar10 < uVar4)) < 0 !=
             (SBORROW4(iVar5,iVar6) != SBORROW4(iVar5 - iVar6,(uint)(uVar10 < uVar4))))
    goto LAB_0003f5d0;
    if (*(int *)(iVar3 + 0x16ac) != iVar6 || *(uint *)(iVar3 + 0x16a8) != uVar4) {
      uVar2 = FUN_0003f2ec(param_1);
      if ((int)uVar2 < 0) goto LAB_0003f606;
      *(uint *)(iVar3 + 0x16a8) = uVar4;
      *(int *)(iVar3 + 0x16ac) = iVar6;
    }
    uVar2 = uVar10;
    if ((int)uVar10 < 0) {
LAB_0003f606:
      av_log(param_1,0x10,"Position cannot be restored.\n");
      return uVar2;
    }
    if (local_44 == 1) {
      return uVar1;
    }
    local_44 = 1;
    iVar5 = *piVar8;
  } while( true );
}
