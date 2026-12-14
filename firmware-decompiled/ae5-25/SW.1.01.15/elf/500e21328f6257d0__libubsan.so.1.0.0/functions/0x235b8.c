// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ddd8、FUN_0002a4d0、__aeabi_uldivmod、FUN_0001f8b0，使用字符串 "base == 10 || base == 16"，并访问全局量 LAB_00023720，根据条件分支处理。
// 名称：FUN_000235b8
// 地址：0x235b8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_000235b8(int *param_1,char *param_2,int param_3,int param_4,byte param_5,byte param_6,
                byte param_7,byte param_8,byte param_9)

{
  uint *puVar1;
  char *pcVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  uint extraout_r2;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  uint local_b0;
  int local_a8;
  uint local_a4;
  uint local_a0 [31];

  uVar10 = CONCAT44(param_4,param_3);
  local_b0 = (uint)param_6;
  local_a4 = (uint)param_9;
  if (param_5 != 0x10 && param_5 != 10) {
    FUN_0001ddd8("base == 10 || base == 16");
                    /* WARNING: Subroutine does not return */
    FUN_0002a4d0();
  }
  if ((param_5 != 10 & param_8) != 0) {
    FUN_0001ddd8("base == 10 || !negative");
                    /* WARNING: Subroutine does not return */
    FUN_0002a4d0();
  }
  bVar3 = param_8 & 1;
  if (param_3 != 0 || param_4 != 0) {
    bVar3 = 0;
  }
  if (bVar3 != 0) {
    FUN_0001ddd8("absolute_value || !negative");
                    /* WARNING: Subroutine does not return */
    FUN_0002a4d0();
  }
  if (0x1d < local_b0) {
    FUN_0001ddd8("minimal_num_length < kMaxLen");
                    /* WARNING: Subroutine does not return */
    FUN_0002a4d0();
  }
  if (local_b0 == 0) {
    bVar3 = 0;
  }
  else {
    bVar3 = param_8 & 1;
  }
  if (bVar3 != 0) {
    local_b0 = local_b0 - 1 & 0xff;
  }
  if ((param_8 & param_7) == 0) {
    local_a8 = 0;
  }
  else if ((char *)*param_1 < param_2) {
    *(char *)*param_1 = '-';
    local_a8 = 1;
    *param_1 = *param_1 + 1;
  }
  else {
    local_a8 = 1;
  }
  puVar1 = &local_a4;
  iVar7 = 0;
  while( true ) {
    iVar8 = (int)((ulonglong)uVar10 >> 0x20);
    uVar6 = (uint)uVar10;
    uVar10 = __aeabi_uldivmod(uVar6,iVar8,(uint)param_5,0);
    puVar1 = puVar1 + 1;
    *puVar1 = extraout_r2;
    iVar9 = iVar7 + 1;
    if (iVar8 == 0 && uVar6 < param_5) break;
    iVar7 = iVar9;
    if (iVar9 == 0x1e) {
      FUN_0001ddd8("AppendNumber buffer overflow");
                    /* WARNING: Subroutine does not return */
      FUN_0002a4d0();
    }
  }
  uVar6 = extraout_r2;
  if (iVar9 < (int)local_b0) {
    FUN_0001f8b0(local_a0 + iVar9,0,(local_b0 - iVar9) * 4);
    iVar7 = local_b0 - 1;
    uVar6 = local_a0[iVar7];
  }
  pcVar2 = (char *)*param_1;
  puVar1 = local_a0 + iVar7;
  do {
    if (uVar6 != 0) {
      if ((param_8 & (param_7 ^ 1)) != 0) {
LAB_00023720:
        if (pcVar2 < param_2) {
          *pcVar2 = '-';
          pcVar2 = (char *)(*param_1 + 1);
          *param_1 = (int)pcVar2;
        }
        local_a8 = local_a8 + 1;
        if (iVar7 == -1) {
          return local_a8;
        }
      }
      puVar1 = local_a0 + iVar7 + 1;
      if (local_a4 == 0) {
        cVar4 = 'a';
      }
      else {
        cVar4 = 'A';
      }
      do {
        puVar1 = puVar1 + -1;
        cVar5 = (char)*puVar1;
        if ((*puVar1 & 0xff) < 10) {
          cVar5 = cVar5 + '0';
        }
        else {
          cVar5 = cVar5 + cVar4 + -10;
        }
        if (pcVar2 < param_2) {
          *pcVar2 = cVar5;
          pcVar2 = (char *)(*param_1 + 1);
          *param_1 = (int)pcVar2;
        }
      } while (puVar1 != local_a0);
      return iVar7 + local_a8 + 1;
    }
    bVar3 = param_7;
    if (iVar7 == 0) {
      bVar3 = param_7 | 1;
    }
    local_a8 = local_a8 + 1;
    if (bVar3 == 0) {
      cVar4 = ' ';
    }
    else {
      cVar4 = '0';
    }
    if (pcVar2 < param_2) {
      *pcVar2 = cVar4;
      pcVar2 = (char *)(*param_1 + 1);
      *param_1 = (int)pcVar2;
    }
    if (iVar7 == 0) {
      iVar7 = iVar7 + -1;
      if ((param_8 & (param_7 ^ 1)) == 0) {
        return local_a8;
      }
      goto LAB_00023720;
    }
    puVar1 = puVar1 + -1;
    uVar6 = *puVar1;
    iVar7 = iVar7 + -1;
  } while( true );
}
