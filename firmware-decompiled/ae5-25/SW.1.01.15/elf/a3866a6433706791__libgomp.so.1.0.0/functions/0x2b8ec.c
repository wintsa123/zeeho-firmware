// 功能：实现 GOACC_parallel_keyed：处理相关业务逻辑；调用 FUN_00019f2c、FUN_0002cf8c、coprocessor_movefromRt、FUN_0002cf24、FUN_0002cf70，使用字符串 "%s: mapnum=%llu, hostaddrs=%p, size=%p, kinds…"，并访问全局量 DAT_00042428，根据条件分支处理。
// 名称：GOACC_parallel_keyed
// 地址：0x2b8ec
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOACC_parallel_keyed
               (uint param_1,code *param_2,uint param_3,int param_4,int param_5,char *param_6,
               uint param_7,uint param_8)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char *pcVar6;
  char *pcVar5;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  int *piVar12;
  bool bVar13;
  undefined4 in_cr0;
  undefined4 in_cr13;
  uint local_80;
  char *pcStack_7c;
  int local_78 [2];
  char *pcStack_70;
  int local_68 [3];
  code *local_5c;
  uint *local_54;
  uint local_50 [3];
  code *local_44;
  code *local_40;

  local_68[2] = ~param_1;
  local_5c = param_2;
  if (DAT_00042428 != 0) {
    pcStack_7c = (char *)0x0;
    local_78[1] = param_5;
    pcStack_70 = param_6;
    local_80 = param_3;
    local_78[0] = param_4;
    FUN_00019f2c(0,"%s: mapnum=%llu, hostaddrs=%p, size=%p, kinds=%p\n","GOACC_parallel_keyed");
  }
  FUN_0002cf8c();
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar4 = *(int *)(*(int *)((undefined *)0x40 + iVar4) + 4);
  if (param_3 != 0) {
    uVar10 = 0;
    local_68[0] = param_4 + 4;
    local_68[1] = param_5 + 4;
    pcVar6 = param_6;
    do {
      while( true ) {
        pcVar5 = pcVar6 + 2;
        if ((char)*(undefined2 *)pcVar6 != '\b') break;
        if ((int)uVar10 < (int)(param_3 - 1)) {
          if (*(int *)(param_5 + uVar10 * 4) == 4) break;
          if (((*pcVar5 == '\x04') && (*(int *)(local_68[1] + uVar10 * 4) == 0)) &&
             (*(int *)(param_4 + uVar10 * 4) == **(int **)(local_68[0] + uVar10 * 4))) {
            *(undefined2 *)pcVar5 = *(undefined2 *)pcVar6;
            *(undefined4 *)(local_68[1] + uVar10 * 4) = 4;
          }
        }
        else if (*(int *)(param_5 + uVar10 * 4) == 4) break;
        iVar8 = uVar10 * 4;
        uVar10 = uVar10 + 1;
        *(undefined4 *)(param_4 + iVar8) = 0;
        pcVar6 = pcVar5;
        if (param_3 == uVar10) goto LAB_0002b966;
      }
      uVar10 = uVar10 + 1;
      pcVar6 = pcVar5;
    } while (param_3 != uVar10);
  }
LAB_0002b966:
  if ((local_68[2] & 1U) != 0) {
    FUN_0002cf24(2);
    (*local_5c)(param_4);
    FUN_0002cf70();
    return;
  }
  if (*(int *)(iVar4 + 0xc) == 2) {
    (*local_5c)(param_4);
    return;
  }
  local_54 = &param_8;
  uVar10 = 0xfffffffe;
  local_50[0] = 0;
  local_50[1] = local_50[0];
  local_50[2] = local_50[0];
  if (param_7 != 0) {
    uVar10 = 0xfffffffe;
    local_68[2] = param_3;
    do {
      while( true ) {
        uVar7 = (param_7 & 0xfffffff) >> 0x10;
        if (uVar7 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00019fd8("device_type \'%d\' offload parameters, libgomp is too old",uVar7);
        }
        uVar7 = param_7 >> 0x1c;
        if (uVar7 == 2) break;
        if (uVar7 == 3) {
          FUN_0002b890(uVar10,param_7 & 0xffff,&local_54);
          puVar11 = local_54;
        }
        else {
          if (uVar7 != 1) {
                    /* WARNING: Subroutine does not return */
            FUN_00019fd8("unrecognized offload code \'%d\', libgomp is too old",uVar7);
          }
          bVar13 = false;
          uVar7 = 0;
          puVar11 = local_54;
          do {
            if (((param_7 & 0xffff) >> (uVar7 & 0xff) & 1) != 0) {
              bVar13 = true;
              local_50[uVar7] = *puVar11;
              puVar11 = puVar11 + 1;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 != 3);
          if (!bVar13) {
            puVar11 = local_54;
          }
        }
        param_7 = *puVar11;
        local_54 = puVar11 + 1;
        if (param_7 == 0) goto LAB_0002ba2a;
      }
      uVar10 = param_7 & 0xffff;
      puVar11 = local_54;
      if (uVar10 == 0xffff) {
        puVar11 = local_54 + 1;
        uVar10 = *local_54;
      }
      local_54 = puVar11 + 1;
      param_7 = *puVar11;
    } while (param_7 != 0);
LAB_0002ba2a:
    param_3 = local_68[2];
  }
  (**(code **)(iVar4 + 0x84))(uVar10);
  if (-1 < *(int *)(iVar4 + 4) << 0x1e) {
    piVar12 = (int *)(iVar4 + 0x58);
    local_40 = local_5c + 1;
    local_44 = local_5c;
    do {
      ExclusiveAccess(piVar12);
      bVar13 = *piVar12 == 0;
      if (!bVar13) goto LAB_0002ba5e;
      bVar13 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar13);
    *piVar12 = 1;
    DataMemoryBarrier(0x1b);
    bVar13 = true;
LAB_0002ba5e:
    if (!bVar13) {
      FUN_000258e4(piVar12);
    }
    pcVar1 = (code *)FUN_0002b7e8(iVar4 + 0x54,&local_44);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar12);
      iVar8 = *piVar12;
      bVar13 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar13);
    *piVar12 = 0;
    if (iVar8 < 0) {
      local_5c = pcVar1;
      FUN_00025a80(piVar12);
      pcVar1 = local_5c;
    }
    if (pcVar1 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_00019fd8("target function wasn\'t mapped");
    }
    local_5c = *(code **)(pcVar1 + 0xc);
  }
  local_78[1] = 0;
  local_78[0] = 1;
  local_80 = param_5;
  pcStack_7c = param_6;
  iVar2 = FUN_00028854(iVar4,param_3,param_4);
  iVar8 = -(param_3 * 4 + 7 & 0xfffffff8);
  piVar12 = (int *)((int)local_68 + iVar8);
  iVar9 = iVar2;
  if (param_3 != 0) {
    do {
      piVar3 = piVar12 + 1;
      *piVar12 = *(int *)(*(int *)(iVar9 + 0x20) + 0xc) + *(int *)(iVar9 + 0x28) +
                 *(int *)(*(int *)(*(int *)(iVar9 + 0x20) + 8) + 8);
      piVar12 = piVar3;
      iVar9 = iVar9 + 0x10;
    } while ((int *)((int)local_68 + iVar8) + param_3 != piVar3);
  }
  *(int *)((int)local_78 + iVar8) = iVar2;
  *(uint *)((int)local_78 + iVar8 + -8) = uVar10;
  *(uint **)((int)local_78 + iVar8 + -4) = local_50;
  (**(code **)(iVar4 + 100))(local_5c,param_3,param_4);
  if ((uVar10 + 2 < 2 || -1 < (int)uVar10) && (uVar10 != 0xfffffffe)) {
    iVar9 = 0;
    iVar8 = iVar2;
    if (*(int *)(iVar2 + 0x18) != 0) {
      do {
        if ((*(int *)(iVar8 + 0x20) != 0) && (*(int *)(*(int *)(iVar8 + 0x20) + 0x10) == 1)) {
          (**(code **)(*(int *)(iVar2 + 0x1c) + 0x68))(iVar2,uVar10);
          goto LAB_0002bb68;
        }
        iVar9 = iVar9 + 1;
        iVar8 = iVar8 + 0x10;
      } while (iVar9 != *(int *)(iVar2 + 0x18));
    }
    FUN_00029c34(iVar2,0);
  }
  else {
    FUN_00029c34(iVar2,1);
  }
LAB_0002bb68:
  (**(code **)(iVar4 + 0x84))(0xfffffffe);
  return;
}
