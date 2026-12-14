// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_000979b0、FUN_000636c4、FUN_000974c8、FUN_00095dbc，使用字符串 "duplicate "%s": "%s" is the second value"，并访问全局量 DAT_000b4143，根据条件分支处理。
// 名称：FUN_00065734
// 地址：0x65734
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00065734(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  undefined2 *puVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  char *pcVar12;
  undefined *puVar13;
  undefined4 uVar14;
  int local_4a4;
  int local_4a0;
  undefined2 local_494;
  undefined2 local_492;
  char *local_490;
  undefined8 local_48c;
  undefined1 auStack_46c [36];
  int local_448;
  undefined2 local_444;
  undefined2 local_442;
  undefined1 local_438;
  undefined4 local_434;

  puVar13 = &DAT_000b4143;
  iVar9 = 0;
  FUN_0008b6e8(&local_448,0,0x420);
  local_444 = (undefined2)param_2;
  local_448 = 0x20;
  local_442 = 1;
  pcVar10 = (char *)0x0;
  iVar11 = 0;
  pcVar8 = (char *)0x0;
  local_438 = DAT_000da64a;
  if (param_2 == 0x10) {
    local_442 = 0x601;
  }
  while( true ) {
    pcVar12 = (char *)0x0;
    if (*param_1 == 0) break;
    iVar1 = FUN_000979b0(&DAT_000b4143,*param_1);
    if (iVar1 == 2) {
      puVar2 = (undefined4 *)FUN_000636c4(param_1);
      param_1 = puVar2 + 1;
      pcVar12 = (char *)*puVar2;
      break;
    }
    if (iVar1 == 0) {
      param_1 = (int *)FUN_000636c4(param_1);
      iVar11 = *param_1;
    }
    else if (iVar1 == 1) {
      param_1 = (int *)FUN_000636c4(param_1);
      pcVar8 = (char *)*param_1;
    }
    else if (iVar1 == 4) {
      param_1 = (int *)FUN_000636c4(param_1);
      iVar9 = *param_1;
    }
    else {
      if (iVar1 == 3) {
        if (pcVar10 != (char *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_000974c8("duplicate \"%s\": \"%s\" is the second value",*param_1,&LAB_000b931a_1);
        }
        param_1 = (int *)FUN_000636c4(param_1);
      }
      pcVar10 = (char *)*param_1;
    }
    param_1 = param_1 + 1;
  }
  FUN_00095dbc(auStack_46c);
  FUN_000649bc(auStack_46c);
  pcVar6 = pcVar8;
  if (pcVar12 == (char *)0x0) goto LAB_0006585e;
  puVar13 = (undefined *)0x0;
  local_4a4 = local_448;
  FUN_00095d24(&local_448,0x420,0x12,0,0);
  uVar3 = FUN_0008b934(pcVar12);
  FUN_00095d24(&local_448,0x420,1,pcVar12,uVar3);
  if (*param_1 == 0) goto LAB_00065848;
  local_4a0 = local_448;
  FUN_00095d24(&local_448,0x420,2,0,0);
  iVar1 = FUN_0008b8ec(pcVar12,"vlan");
  if (iVar1 != 0) {
    iVar1 = FUN_0008b8ec(pcVar12,&LAB_000b3bf6_1);
    if (iVar1 != 0) goto LAB_00065832;
    pcVar6 = (char *)*param_1;
    iVar1 = FUN_0008b8ec(pcVar6,"table");
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)FUN_000636c4(param_1);
      uVar3 = FUN_00095d00(*puVar2,"table");
      local_48c = CONCAT44(local_48c._4_4_,uVar3);
      uVar14 = 4;
      uVar3 = 1;
      goto LAB_00065828;
    }
    pcVar4 = "type vrf";
    pcVar12 = pcVar6;
    goto LAB_000658ec;
  }
  puVar13 = &LAB_000b4236_1;
  local_48c = 0;
  pcVar6 = pcVar12;
LAB_00065816:
  if (*param_1 != 0) {
    pcVar12 = (char *)FUN_000979b0(&DAT_000b40f1);
    if (-1 < (int)pcVar12) goto LAB_000658f0;
    pcVar4 = "type vlan";
    pcVar6 = (char *)*param_1;
LAB_000658ec:
    do {
      FUN_000636b4(pcVar6,pcVar4);
LAB_000658f0:
      param_1 = (int *)FUN_000636c4(param_1);
      pcVar6 = (char *)*param_1;
      if (pcVar12 != (char *)0x0) {
        if (pcVar12 == &DAT_00000005) {
          iVar1 = FUN_000979b0(puVar13);
          if (iVar1 == 0) {
            local_492 = 0x8100;
          }
          else {
            if (iVar1 != 1) {
              iVar9 = *param_1;
              pcVar8 = "unknown VLAN encapsulation protocol \'%s\'";
              goto LAB_00065970;
            }
            local_492 = 0x88a8;
          }
          uVar3 = 5;
          puVar7 = &local_492;
          goto LAB_0006592a;
        }
        iVar1 = FUN_00097a02(&DAT_000b3e55,pcVar6);
        if (iVar1 < 0) {
          iVar9 = FUN_00097996(&DAT_000b40f1,pcVar12);
          pcVar8 = "argument of \"%s\" must be \"on\" or \"off\"";
LAB_00065970:
                    /* WARNING: Subroutine does not return */
          FUN_000974c8(pcVar8,iVar9);
        }
        if (pcVar12 == (char *)0x1) {
          local_48c._0_4_ = (uint)local_48c & 0xfffffffe;
          local_48c._4_4_ = local_48c._4_4_ | 1;
          if (iVar1 == 0) {
            local_48c._0_4_ = (uint)local_48c | 1;
          }
        }
        else if (pcVar12 == (char *)0x2) {
          local_48c._0_4_ = (uint)local_48c & 0xfffffffd;
          local_48c._4_4_ = local_48c._4_4_ | 2;
          if (iVar1 == 0) {
            local_48c._0_4_ = (uint)local_48c | 2;
          }
        }
        else if (pcVar12 == (char *)0x3) {
          local_48c._0_4_ = (uint)local_48c & 0xfffffff7;
          local_48c._4_4_ = local_48c._4_4_ | 8;
          if (iVar1 == 0) {
            local_48c._0_4_ = (uint)local_48c | 8;
          }
        }
        else {
          local_48c._0_4_ = (uint)local_48c & 0xfffffffb;
          local_48c._4_4_ = local_48c._4_4_ | 4;
          if (iVar1 == 0) {
            local_48c._0_4_ = (uint)local_48c | 4;
          }
        }
        goto LAB_00065934;
      }
      if (((*pcVar6 != '\0') && (uVar5 = FUN_0009d972(pcVar6,&local_490,0), *local_490 == '\0')) &&
         (uVar5 < 0x10000)) goto code_r0x0006591e;
      pcVar4 = "id";
    } while( true );
  }
  pcVar12 = pcVar6;
  if (local_48c._4_4_ != 0) {
    uVar3 = 2;
    uVar14 = 8;
LAB_00065828:
    FUN_00095d24(&local_448,0x420,uVar3,&local_48c,uVar14);
    pcVar12 = pcVar6;
  }
LAB_00065832:
  uVar5 = local_4a0 + 3U & 0xfffffffc;
  *(ushort *)(auStack_46c + uVar5 + 0x24) = ((short)local_448 + 3U & 0xfffc) - (short)uVar5;
LAB_00065848:
  uVar5 = local_4a4 + 3U & 0xfffffffc;
  *(ushort *)(auStack_46c + uVar5 + 0x24) = ((short)local_448 + 3U & 0xfffc) - (short)uVar5;
  pcVar6 = pcVar8;
LAB_0006585e:
  if (param_2 == 0x10) {
    if (pcVar6 == (char *)0x0) {
      pcVar6 = pcVar10;
    }
    if (iVar11 != 0) {
      uVar3 = FUN_00063e50(iVar11);
      local_48c = CONCAT44(local_48c._4_4_,uVar3);
      FUN_00095d24(&local_448,0x420,5,&local_48c,4);
    }
    if (iVar9 != 0) {
      iVar1 = FUN_000610e8(&local_48c,0x20,iVar9);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
      FUN_00095d24(&local_448,0x420,1,&local_48c,iVar1);
    }
  }
  else {
    if (pcVar10 == (char *)0x0) {
      return 1;
    }
    local_434 = FUN_00063e50(pcVar10);
  }
  if (pcVar6 != (char *)0x0) {
    iVar1 = FUN_0008b934(pcVar6);
    if (0xe < iVar1 - 1U) {
      pcVar4 = "name";
      pcVar8 = pcVar6;
      goto LAB_000658ec;
    }
    FUN_00095d24(&local_448,0x420,3,pcVar6,iVar1 + 1);
  }
  iVar9 = FUN_000641ac(auStack_46c,&local_448,0);
  if (iVar9 < 0) {
    uVar3 = 2;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
code_r0x0006591e:
  local_494 = (undefined2)uVar5;
  uVar3 = 1;
  puVar7 = &local_494;
LAB_0006592a:
  FUN_00095d24(&local_448,0x420,uVar3,puVar7,2);
LAB_00065934:
  param_1 = param_1 + 1;
  pcVar6 = pcVar12;
  goto LAB_00065816;
}
