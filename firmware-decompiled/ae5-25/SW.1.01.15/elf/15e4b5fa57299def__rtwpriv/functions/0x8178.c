// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000dee4、FUN_0000f8bc、FUN_000080f8、FUN_00009138、FUN_0000a640，操作全局量 DAT_0003d7a8、LAB_000081ac，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00008178
// 地址：0x8178
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00008178(byte *param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined1 uVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  int *local_44;
  int local_40;
  int local_3c [6];

  iVar7 = 0;
  local_3c[4] = DAT_0003d7a8;
  local_40 = 8;
  local_3c[2] = 0;
  local_3c[3] = 0;
  local_3c[1] = 0;
  iVar4 = 1;
  local_44 = local_3c + 2;
LAB_000081ac:
  do {
    uVar2 = FUN_0000dee4();
    iVar3 = FUN_0000f8bc(local_3c,param_1,uVar2,local_3c + 1);
    if (iVar3 < 1) goto LAB_000086cc;
    param_1 = param_1 + iVar3;
  } while (local_3c[0] != 0x25);
  uVar9 = 0;
  bVar1 = false;
  iVar3 = iVar4;
LAB_000081d8:
  uVar6 = (uint)*param_1;
  param_1 = param_1 + 1;
LAB_000081e2:
  switch(uVar6) {
  case 0x20:
  case 0x23:
  case 0x27:
  case 0x2b:
  case 0x2d:
  case 0x30:
    goto switchD_000081ee_caseD_20;
  default:
    iVar4 = iVar3;
    if (uVar6 == 0) goto LAB_000086cc;
    goto LAB_000081ac;
  case 0x2a:
    iVar4 = 0;
    pbVar11 = param_1;
    goto LAB_000082e2;
  case 0x2e:
    uVar6 = (uint)*param_1;
    param_1 = param_1 + 1;
    if (uVar6 == 0x2a) {
      iVar4 = 0;
      pbVar11 = param_1;
      goto LAB_0000836e;
    }
    while (uVar6 - 0x30 < 10) {
      uVar6 = (uint)*param_1;
      param_1 = param_1 + 1;
    }
    goto LAB_000081e2;
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
    goto switchD_000081ee_caseD_31;
  case 0x41:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x61:
  case 0x65:
  case 0x66:
  case 0x67:
    if ((uVar9 & 8) == 0) {
      if (local_40 <= iVar3) {
        FUN_000080f8(&local_44,&local_40);
      }
      if (iVar7 < iVar3) {
        iVar7 = iVar3;
      }
      uVar8 = 0xd;
    }
    else {
      if (local_40 <= iVar3) {
        FUN_000080f8(&local_44,&local_40);
      }
      if (iVar7 < iVar3) {
        iVar7 = iVar3;
      }
      uVar8 = 0xe;
    }
    break;
  case 0x44:
    uVar9 = uVar9 | 0x10;
  case 100:
  case 0x69:
    if (bVar1) {
      if (local_40 <= iVar3) {
        FUN_000080f8(&local_44,&local_40);
      }
      if (iVar7 < iVar3) {
        iVar7 = iVar3;
      }
      uVar8 = 0x16;
    }
    else if ((int)(uVar9 << 0x16) < 0) {
LAB_00008612:
      if (local_40 <= iVar3) {
        FUN_000080f8(&local_44,&local_40);
      }
      if (iVar7 < iVar3) {
        iVar7 = iVar3;
      }
      uVar8 = 0x11;
    }
    else if ((int)(uVar9 << 0x15) < 0) {
      if (local_40 <= iVar3) {
        FUN_000080f8(&local_44,&local_40);
      }
      if (iVar7 < iVar3) {
        iVar7 = iVar3;
      }
      uVar8 = 0x14;
    }
    else if ((int)(uVar9 << 0x1a) < 0) {
      if (local_40 <= iVar3) {
        FUN_000080f8(&local_44,&local_40);
      }
      if (iVar7 < iVar3) {
        iVar7 = iVar3;
      }
      uVar8 = 10;
    }
    else if ((int)(uVar9 << 0x1b) < 0) {
      if (local_40 <= iVar3) {
        FUN_000080f8(&local_44,&local_40);
      }
      if (iVar7 < iVar3) {
        iVar7 = iVar3;
      }
      uVar8 = 7;
    }
    else if ((int)(uVar9 << 0x19) < 0) {
      if (local_40 <= iVar3) {
        FUN_000080f8(&local_44,&local_40);
      }
      if (iVar7 < iVar3) {
        iVar7 = iVar3;
      }
      uVar8 = 1;
    }
    else if ((int)(uVar9 << 0x14) < 0) {
      if (local_40 <= iVar3) {
        FUN_000080f8(&local_44,&local_40);
      }
      if (iVar7 < iVar3) {
        iVar7 = iVar3;
      }
      uVar8 = 0x19;
    }
    else {
      if (local_40 <= iVar3) {
        FUN_000080f8(&local_44,&local_40);
      }
      if (iVar7 < iVar3) {
        iVar7 = iVar3;
      }
      uVar8 = 4;
    }
LAB_000086be:
    iVar4 = iVar3 + 1;
    *(undefined1 *)((int)local_44 + iVar3) = uVar8;
    goto LAB_000081ac;
  case 0x4c:
    uVar9 = uVar9 | 8;
    goto switchD_000081ee_caseD_20;
  case 0x4f:
  case 0x55:
    uVar9 = uVar9 | 0x10;
  case 0x58:
  case 0x6f:
  case 0x75:
  case 0x78:
    if (!bVar1) {
      if (-1 < (int)(uVar9 << 0x16)) {
        if ((int)(uVar9 << 0x15) < 0) {
          if (local_40 <= iVar3) {
            FUN_000080f8(&local_44,&local_40);
          }
          if (iVar7 < iVar3) {
            iVar7 = iVar3;
          }
          uVar8 = 0x13;
        }
        else if ((int)(uVar9 << 0x1a) < 0) {
          if (local_40 <= iVar3) {
            FUN_000080f8(&local_44,&local_40);
          }
          if (iVar7 < iVar3) {
            iVar7 = iVar3;
          }
          uVar8 = 0xb;
        }
        else if ((int)(uVar9 << 0x1b) < 0) {
          if (local_40 <= iVar3) {
            FUN_000080f8(&local_44,&local_40);
          }
          if (iVar7 < iVar3) {
            iVar7 = iVar3;
          }
          uVar8 = 8;
        }
        else if ((int)(uVar9 << 0x19) < 0) {
          if (local_40 <= iVar3) {
            FUN_000080f8(&local_44,&local_40);
          }
          if (iVar7 < iVar3) {
            iVar7 = iVar3;
          }
          uVar8 = 2;
        }
        else if ((int)(uVar9 << 0x14) < 0) {
          if (local_40 <= iVar3) {
            FUN_000080f8(&local_44,&local_40);
          }
          if (iVar7 < iVar3) {
            iVar7 = iVar3;
          }
          uVar8 = 0x1a;
        }
        else {
          if (local_40 <= iVar3) {
            FUN_000080f8(&local_44,&local_40);
          }
          if (iVar7 < iVar3) {
            iVar7 = iVar3;
          }
          uVar8 = 5;
        }
        goto LAB_000086be;
      }
      goto LAB_00008612;
    }
    if (local_40 <= iVar3) {
      FUN_000080f8(&local_44,&local_40);
    }
    if (iVar7 < iVar3) {
      iVar7 = iVar3;
    }
    uVar8 = 0x17;
    goto LAB_000086be;
  case 99:
    if ((uVar9 & 0x10) == 0) {
      if (local_40 <= iVar3) {
        FUN_000080f8(&local_44,&local_40);
      }
      if (iVar7 < iVar3) {
        iVar7 = iVar3;
      }
      uVar8 = 4;
    }
    else {
      if (local_40 <= iVar3) {
        FUN_000080f8(&local_44,&local_40);
      }
      if (iVar7 < iVar3) {
        iVar7 = iVar3;
      }
      uVar8 = 0x1b;
    }
    break;
  case 0x68:
    if (*param_1 == 0x68) {
      param_1 = param_1 + 1;
      uVar9 = uVar9 | 0x800;
    }
    else {
      uVar9 = uVar9 | 0x40;
    }
    goto switchD_000081ee_caseD_20;
  case 0x6a:
    bVar1 = true;
    goto switchD_000081ee_caseD_20;
  case 0x6c:
    if (*param_1 == 0x6c) {
      param_1 = param_1 + 1;
      goto switchD_000081ee_caseD_71;
    }
    uVar9 = uVar9 | 0x10;
    goto switchD_000081ee_caseD_20;
  case 0x70:
    if (local_40 <= iVar3) {
      FUN_000080f8(&local_44,&local_40);
    }
    if (iVar7 < iVar3) {
      iVar7 = iVar3;
    }
    *(undefined1 *)((int)local_44 + iVar3) = 0x10;
    iVar4 = iVar3 + 1;
    goto LAB_000081ac;
  case 0x71:
switchD_000081ee_caseD_71:
    uVar9 = uVar9 | 0x20;
    goto switchD_000081ee_caseD_20;
  case 0x73:
    if ((uVar9 & 0x10) == 0) {
      if (local_40 <= iVar3) {
        FUN_000080f8(&local_44,&local_40);
      }
      if (iVar7 < iVar3) {
        iVar7 = iVar3;
      }
      uVar8 = 0xf;
    }
    else {
      if (local_40 <= iVar3) {
        FUN_000080f8(&local_44,&local_40);
      }
      if (iVar7 < iVar3) {
        iVar7 = iVar3;
      }
      uVar8 = 0x1c;
    }
    break;
  case 0x74:
    uVar9 = uVar9 | 0x200;
    goto switchD_000081ee_caseD_20;
  case 0x7a:
    uVar9 = uVar9 | 0x400;
    goto switchD_000081ee_caseD_20;
  }
  iVar4 = iVar3 + 1;
  *(undefined1 *)((int)local_44 + iVar3) = uVar8;
  goto LAB_000081ac;
switchD_000081ee_caseD_31:
  iVar4 = 0;
  pbVar11 = param_1;
  while( true ) {
    if ((int)(-0x7fffffd1 - uVar6) < iVar4 * 10) goto LAB_000087d8;
    iVar4 = iVar4 * 10 + (uVar6 - 0x30);
    param_1 = pbVar11 + 1;
    uVar6 = (uint)*pbVar11;
    if (9 < uVar6 - 0x30) break;
    pbVar11 = param_1;
    if (0xccccccc < iVar4) goto LAB_000087d8;
  }
  if (uVar6 == 0x24) goto code_r0x000082d4;
  goto LAB_000081e2;
code_r0x000082d4:
  iVar3 = iVar4;
  goto switchD_000081ee_caseD_20;
LAB_0000836e:
  uVar6 = (uint)*pbVar11;
  if (9 < uVar6 - 0x30) goto LAB_000083a0;
  if ((0xccccccc < iVar4) || ((int)(-0x7fffffd1 - uVar6) < iVar4 * 10)) goto LAB_000087d8;
  iVar4 = iVar4 * 10 + (uVar6 - 0x30);
  pbVar11 = pbVar11 + 1;
  goto LAB_0000836e;
LAB_000083a0:
  if (uVar6 == 0x24) {
    if (local_40 <= iVar4) {
      FUN_000080f8(&local_44,&local_40);
    }
    if (iVar7 < iVar4) {
      iVar7 = iVar4;
    }
    param_1 = pbVar11 + 1;
    *(undefined1 *)((int)local_44 + iVar4) = 4;
  }
  else {
    if (local_40 <= iVar3) {
      FUN_000080f8(&local_44,&local_40);
    }
    if (iVar7 < iVar3) {
      iVar7 = iVar3;
    }
    *(undefined1 *)((int)local_44 + iVar3) = 4;
    iVar3 = iVar3 + 1;
  }
switchD_000081ee_caseD_20:
  goto LAB_000081d8;
LAB_000082e2:
  uVar6 = (uint)*pbVar11;
  if (9 < uVar6 - 0x30) goto LAB_00008310;
  if ((0xccccccc < iVar4) || ((int)(-0x7fffffd1 - uVar6) < iVar4 * 10)) goto LAB_000087d8;
  iVar4 = iVar4 * 10 + (uVar6 - 0x30);
  pbVar11 = pbVar11 + 1;
  goto LAB_000082e2;
LAB_00008310:
  if (uVar6 == 0x24) {
    if (local_40 <= iVar4) {
      FUN_000080f8(&local_44,&local_40);
    }
    if (iVar7 < iVar4) {
      iVar7 = iVar4;
    }
    param_1 = pbVar11 + 1;
    *(undefined1 *)((int)local_44 + iVar4) = 4;
  }
  else {
    if (local_40 <= iVar3) {
      FUN_000080f8(&local_44,&local_40);
    }
    if (iVar7 < iVar3) {
      iVar7 = iVar3;
    }
    *(undefined1 *)((int)local_44 + iVar3) = 4;
    iVar3 = iVar3 + 1;
  }
  goto switchD_000081ee_caseD_20;
LAB_000087d8:
  puVar5 = (undefined4 *)FUN_00009138();
  uVar2 = 0xffffffff;
  *puVar5 = 0xc;
  goto LAB_000087e4;
LAB_000086cc:
  if (7 < iVar7) {
    iVar4 = (iVar7 + 1) * 8;
    *param_4 = iVar4;
    iVar4 = FUN_0000a640(0,iVar4,3,0x22,0xffffffff,0);
    *param_3 = iVar4;
    if (iVar4 == -1) {
      uVar2 = 0xffffffff;
      goto LAB_000087f8;
    }
  }
  iVar4 = 8;
  for (iVar3 = 1; iVar3 <= iVar7; iVar3 = iVar3 + 1) {
    switch(*(undefined1 *)((int)local_44 + iVar3)) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 0xc:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
      uVar2 = *param_2;
      param_2 = param_2 + 1;
      *(undefined4 *)(*param_3 + iVar4) = uVar2;
      break;
    case 10:
    case 0xb:
    case 0x16:
    case 0x17:
      iVar10 = *param_3;
      puVar5 = (undefined4 *)((int)param_2 + 7U & 0xfffffff8);
      param_2 = puVar5 + 2;
      uVar2 = puVar5[1];
      *(undefined4 *)(iVar10 + iVar4) = *puVar5;
      ((undefined4 *)(iVar10 + iVar4))[1] = uVar2;
      break;
    case 0xd:
    case 0xe:
      iVar10 = *param_3;
      puVar5 = (undefined4 *)((int)param_2 + 7U & 0xfffffff8);
      param_2 = puVar5 + 2;
      uVar2 = puVar5[1];
      *(undefined4 *)(iVar10 + iVar4) = *puVar5;
      ((undefined4 *)(iVar10 + iVar4))[1] = uVar2;
    }
    iVar4 = iVar4 + 8;
  }
  uVar2 = 0;
LAB_000087e4:
  if ((local_44 != (int *)0x0) && (local_44 != local_3c + 2)) {
    FUN_0000d35c(local_44,*param_4);
  }
LAB_000087f8:
  if (local_3c[4] != DAT_0003d7a8) {
    FUN_0000d1dc(uVar2);
  }
  return;
}
