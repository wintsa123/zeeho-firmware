// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0008d3f0、FUN_0008cf34、free、__ctype_b_loc、FUN_0008e8c8，使用字符串 "Bad real number in item %d of list input"，并访问全局量 LAB_0008f084，按多分支选择处理路径。
// 名称：FUN_0008eda4
// 地址：0x8eda4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0008eda4(int *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  uint uVar2;
  ushort **ppuVar3;
  int iVar4;
  void *__ptr;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  char acStack_8c [104];

  uVar2 = (**(code **)(param_1[0x27] + 0x1b8))();
  if (uVar2 == 0x2c) {
    iVar4 = param_1[0x27];
    if (*(int *)(iVar4 + 0x7c) != 1) goto LAB_0008f084;
LAB_0008f098:
    bVar1 = true;
    (**(code **)(iVar4 + 0x1bc))(param_1,0x2e);
LAB_0008f0a6:
    uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1);
    if (uVar2 != 0x2c) {
      switch(uVar2) {
      default:
        goto switchD_0008edcc_caseD_b;
      case 0x21:
        if (-1 < (int)((uint)*(byte *)((int)param_1 + 0xc9) << 0x1e)) goto LAB_0008f64c;
        break;
      case 0x2a:
        (**(code **)(param_1[0x27] + 0x1bc))(param_1,0);
        iVar4 = FUN_0008d3f0(param_1,0xffffffff,0);
        if (iVar4 != 0) {
          return;
        }
        uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1);
        if (uVar2 == 0xffffffff) goto LAB_0008eff2;
        if (uVar2 - 0x2c < 0x10) {
          uVar5 = 0x8009 >> (uVar2 - 0x2c & 0xff);
joined_r0x0008fa70:
          if ((int)(uVar5 << 0x1f) < 0) {
LAB_0008f622:
            *(uint *)(param_1[0x27] + 0x1d4) = uVar2;
            FUN_0008cf34(param_1);
            return;
          }
        }
        else {
          if (uVar2 - 9 < 0x18) {
            uVar5 = 0x800013 >> (uVar2 - 9 & 0xff);
            goto joined_r0x0008fa70;
          }
          if ((uVar2 == 0x21 & *(byte *)((int)param_1 + 0xc9) >> 1) != 0) goto LAB_0008f622;
        }
        if ((uVar2 - 0x2b & 0xfffffffd) == 0) goto LAB_0008eea0;
        (**(code **)(param_1[0x27] + 0x1bc))(param_1,0x2b);
        goto LAB_0008eec8;
      case 0x2b:
      case 0x2d:
        goto switchD_0008f0ca_caseD_2b;
      case 0x2e:
        goto switchD_0008f0ca_caseD_2e;
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
        goto switchD_0008f0ca_caseD_30;
      case 0x44:
      case 0x45:
      case 0x51:
      case 100:
      case 0x65:
      case 0x71:
        goto switchD_0008f0ca_caseD_44;
      case 0xffffffff:
      case 9:
      case 10:
      case 0xd:
      case 0x20:
      case 0x2f:
      case 0x3b:
        if ((uVar2 == 10) || (uVar2 == 0xd || uVar2 == 0x3b)) goto switchD_0008ef08_caseD_ffffffff;
      }
      iVar4 = param_1[0x27];
      *(uint *)(iVar4 + 0x1d4) = uVar2;
      goto LAB_0008f81e;
    }
    iVar4 = param_1[0x27];
    if (*(int *)(iVar4 + 0x7c) == 1) {
switchD_0008f0ca_caseD_2e:
      if (!bVar1) {
        bVar1 = true;
        (**(code **)(param_1[0x27] + 0x1bc))(param_1,0x2e);
LAB_0008eeec:
        do {
          while (uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1), uVar2 == 0x2c) {
            iVar4 = param_1[0x27];
            if (*(int *)(iVar4 + 0x7c) != 1) goto LAB_0008f81e;
switchD_0008ef08_caseD_2e:
            if (bVar1) goto LAB_0008f5c6;
            bVar1 = true;
            (**(code **)(param_1[0x27] + 0x1bc))(param_1,0x2e);
          }
          switch(uVar2) {
          default:
            goto switchD_0008edcc_caseD_b;
          case 0x21:
            goto switchD_0008ef08_caseD_21;
          case 0x2b:
          case 0x2d:
            goto switchD_0008f0ca_caseD_2b;
          case 0x2e:
            goto switchD_0008ef08_caseD_2e;
          case 0x30:
          case 0x31:
          case 0x32:
          case 0x33:
          case 0x34:
          case 0x35:
          case 0x36:
          case 0x37:
          case 0x38:
          case 0x39:
            (**(code **)(param_1[0x27] + 0x1bc))(param_1,uVar2);
            break;
          case 0x44:
          case 0x45:
          case 0x51:
          case 100:
          case 0x65:
          case 0x71:
            goto switchD_0008f0ca_caseD_44;
          case 0xffffffff:
          case 9:
          case 10:
          case 0xd:
          case 0x20:
          case 0x2f:
          case 0x3b:
            goto switchD_0008ef08_caseD_ffffffff;
          }
        } while( true );
      }
LAB_0008f5c6:
      uVar2 = 0x2e;
      goto switchD_0008edcc_caseD_b;
    }
    goto LAB_0008f81e;
  }
  switch(uVar2) {
  case 9:
  case 10:
  case 0xd:
  case 0x20:
  case 0x2f:
  case 0x3b:
switchD_0008edcc_caseD_9:
    iVar4 = param_1[0x27];
LAB_0008f084:
    *(uint *)(iVar4 + 0x1d4) = uVar2;
    FUN_0008cf34(param_1);
    return;
  default:
    goto switchD_0008edcc_caseD_b;
  case 0x21:
    if ((int)((uint)*(byte *)((int)param_1 + 0xc9) << 0x1e) < 0) goto switchD_0008edcc_caseD_9;
LAB_0008f64c:
    if ((void *)param_1[0x39] != (void *)0x0) {
      free((void *)param_1[0x39]);
      param_1[0x39] = 0;
      param_1[0x37] = 0;
    }
    break;
  case 0x2b:
  case 0x2d:
    bVar1 = false;
LAB_0008eea0:
    (**(code **)(param_1[0x27] + 0x1bc))(param_1,uVar2);
    uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1);
    if (uVar2 == 0xffffffff) goto LAB_0008eff2;
    if (uVar2 != 0x2c) {
LAB_0008eec8:
      ppuVar3 = __ctype_b_loc();
      if (-1 < (int)((uint)(*ppuVar3)[uVar2] << 0x14)) {
        if (uVar2 != 0x2e) {
          if ((uVar2 & 0xffffffdf) == 0x49) {
            FUN_0008e8c8(param_1 + 0x3b,param_1 + 0x3f,uVar2 & 0xff);
            goto LAB_0008f2b4;
          }
          if ((uVar2 & 0xffffffdf) == 0x4e) {
            FUN_0008e8c8(param_1 + 0x3b,param_1 + 0x3f,uVar2 & 0xff);
            goto LAB_0008f6a6;
          }
          goto switchD_0008edcc_caseD_b;
        }
        goto LAB_0008f9fc;
      }
      if (uVar2 == 0x2e) goto LAB_0008f9fc;
      iVar4 = param_1[0x27];
LAB_0008eee2:
      (**(code **)(iVar4 + 0x1bc))(param_1,uVar2);
      goto LAB_0008eeec;
    }
    iVar4 = param_1[0x27];
    if (*(int *)(iVar4 + 0x7c) != 1) {
      ppuVar3 = __ctype_b_loc();
      if ((int)((uint)(*ppuVar3)[0x2c] << 0x14) < 0) goto LAB_0008eee2;
      goto switchD_0008edcc_caseD_b;
    }
LAB_0008f9fc:
    if (!bVar1) {
      iVar4 = param_1[0x27];
      uVar2 = 0x2e;
      bVar1 = true;
      goto LAB_0008eee2;
    }
    goto LAB_0008f5c6;
  case 0x2e:
    iVar4 = param_1[0x27];
    goto LAB_0008f098;
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
    bVar1 = false;
    (**(code **)(param_1[0x27] + 0x1bc))(param_1,uVar2);
    goto LAB_0008f0a6;
  case 0x49:
  case 0x4e:
  case 0x69:
  case 0x6e:
    FUN_0008e8c8(param_1 + 0x3b,param_1 + 0x3f,uVar2 & 0xff);
    if ((uVar2 & 0xffffffdf) == 0x49) {
LAB_0008f2b4:
      piVar7 = param_1 + 0x3f;
      piVar6 = param_1 + 0x3b;
      uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1);
      FUN_0008e8c8(piVar6,piVar7,uVar2 & 0xff);
      if ((uVar2 & 0xffffffdf) != 0x4e) goto LAB_0008f6c8;
      uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1);
      FUN_0008e8c8(piVar6,piVar7,uVar2 & 0xff);
      if ((uVar2 & 0xffffffdf) != 0x46) goto LAB_0008f6c8;
      uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1);
      FUN_0008e8c8(piVar6,piVar7,uVar2 & 0xff);
      if (uVar2 == 0x2f || uVar2 == 0x2c) {
        if (-1 < (int)((uint)*(byte *)((int)param_1 + 0xc9) << 0x1e)) goto LAB_0008fa2c;
        bVar1 = true;
LAB_0008f40e:
        if ((uVar2 - 10 < 0x17) && ((int)((0x400009U >> (uVar2 - 10 & 0xff)) << 0x1f) < 0)) {
          do {
            uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1);
            if (uVar2 == 0xffffffff) goto LAB_0008eff2;
            if (0x16 < uVar2 - 10) {
              FUN_0008e8c8(param_1 + 0x3b,param_1 + 0x3f,uVar2 & 0xff);
              if (uVar2 != 0x3d) goto LAB_0008f458;
              goto LAB_0008f6c8;
            }
          } while ((int)((0x400009U >> (uVar2 - 10 & 0xff)) << 0x1f) < 0);
          FUN_0008e8c8(param_1 + 0x3b,param_1 + 0x3f,uVar2 & 0xff);
        }
        goto LAB_0008f458;
      }
      if (0x17 < uVar2 - 9) {
        if (uVar2 != 0x3b) {
          uVar5 = *(byte *)((int)param_1 + 0xc9) & 2;
          if ((-1 < (int)((uint)*(byte *)((int)param_1 + 0xc9) << 0x1e)) || (uVar2 != 0x21))
          goto LAB_0008f340;
          uVar2 = 0x21;
        }
        goto LAB_0008fa2c;
      }
      if ((int)((0x800013U >> (uVar2 - 9 & 0xff)) << 0x1f) < 0) {
        bVar1 = true;
        goto LAB_0008f3fc;
      }
      uVar5 = *(byte *)((int)param_1 + 0xc9) & 2;
LAB_0008f340:
      if (uVar2 == 0xffffffff) goto LAB_0008fa2c;
      if ((uVar2 & 0xffffffdf) == 0x49) {
        uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1);
        FUN_0008e8c8(piVar6,piVar7,uVar2 & 0xff);
        if ((uVar2 & 0xffffffdf) == 0x4e) {
          uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1);
          FUN_0008e8c8(piVar6,piVar7,uVar2 & 0xff);
          if ((uVar2 & 0xffffffdf) == 0x49) {
            uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1);
            FUN_0008e8c8(piVar6,piVar7,uVar2 & 0xff);
            if ((uVar2 & 0xffffffdf) == 0x54) {
              uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1);
              FUN_0008e8c8(piVar6,piVar7,uVar2 & 0xff);
              if ((uVar2 & 0xffffffdf) == 0x59) {
                iVar4 = param_1[0x27];
                bVar1 = true;
                goto LAB_0008f3e2;
              }
            }
          }
        }
        goto LAB_0008f6c8;
      }
LAB_0008f6d0:
      if (uVar5 != 0) {
LAB_0008f6d6:
        param_1[0x3f] = 0;
        *(byte *)((int)param_1 + 0xc9) = *(byte *)((int)param_1 + 0xc9) & 0xeb | 0x14;
        return;
      }
    }
    else {
LAB_0008f6a6:
      piVar7 = param_1 + 0x3f;
      piVar6 = param_1 + 0x3b;
      uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1);
      FUN_0008e8c8(piVar6,piVar7,uVar2 & 0xff);
      if ((uVar2 & 0xffffffdf) != 0x41) {
LAB_0008f6c8:
        uVar5 = *(byte *)((int)param_1 + 0xc9) & 2;
        goto LAB_0008f6d0;
      }
      uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1);
      FUN_0008e8c8(piVar6,piVar7,uVar2 & 0xff);
      if ((uVar2 & 0xffffffdf) != 0x4e) goto LAB_0008f6c8;
      uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1);
      FUN_0008e8c8(piVar6,piVar7,uVar2 & 0xff);
      if (uVar2 == 0x28) {
        uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1);
        if (uVar2 != 0x29) {
          if (uVar2 != 0x2c && uVar2 != 0x2f) {
            uVar5 = uVar2 - 9;
            if (uVar5 < 0x18) goto joined_r0x0008fae4;
            if (uVar2 != 0x3b) {
              do {
                while( true ) {
                  if ((uVar2 == 0x21 & *(byte *)((int)param_1 + 0xc9) >> 1) != 0) goto LAB_0008f6d6;
                  FUN_0008e8c8(piVar6,piVar7,uVar2 & 0xff);
                  uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1);
                  uVar5 = uVar2 - 9;
                  if (uVar2 == 0x29) goto LAB_0008fb00;
                  if (uVar2 == 0x2c || uVar2 == 0x2f) goto LAB_0008f6c8;
                  if (uVar5 < 0x18) break;
                  if (uVar2 == 0x3b) goto LAB_0008f6c8;
                }
joined_r0x0008fae4:
              } while (-1 < (int)((0x800013U >> (uVar5 & 0xff)) << 0x1f));
            }
          }
          goto LAB_0008f6c8;
        }
LAB_0008fb00:
        bVar1 = false;
        FUN_0008e8c8(piVar6,piVar7,0x29);
        iVar4 = param_1[0x27];
LAB_0008f3e2:
        uVar2 = (**(code **)(iVar4 + 0x1b8))(param_1);
        FUN_0008e8c8(param_1 + 0x3b,param_1 + 0x3f,uVar2 & 0xff);
      }
      else {
        bVar1 = false;
      }
      if (uVar2 == 0x2f || uVar2 == 0x2c) {
LAB_0008f406:
        if ((int)((uint)*(byte *)((int)param_1 + 0xc9) << 0x1e) < 0) goto LAB_0008f40e;
LAB_0008f458:
        if (bVar1) {
LAB_0008fa2c:
          (**(code **)(param_1[0x27] + 0x1bc))(param_1,0x69);
          (**(code **)(param_1[0x27] + 0x1bc))(param_1,0x6e);
          (**(code **)(param_1[0x27] + 0x1bc))(param_1,0x66);
        }
        else {
          (**(code **)(param_1[0x27] + 0x1bc))(param_1,0x6e);
          (**(code **)(param_1[0x27] + 0x1bc))(param_1,0x61);
          (**(code **)(param_1[0x27] + 0x1bc))(param_1,0x6e);
        }
        param_1[0x3f] = 0;
        *(byte *)((int)param_1 + 0xc9) = *(byte *)((int)param_1 + 0xc9) & 0xef;
        if ((void *)param_1[0x3b] != (void *)0x0) {
          free((void *)param_1[0x3b]);
          param_1[0x3b] = 0;
        }
        *(uint *)(param_1[0x27] + 0x1d4) = uVar2;
        FUN_0008cf34(param_1);
        (**(code **)(param_1[0x27] + 0x1bc))(param_1,0);
        iVar4 = FUN_00092ad4(param_1,param_2,param_1[0x39],param_3);
        if (iVar4 != 0) {
          return;
        }
        __ptr = (void *)param_1[0x39];
        goto LAB_0008f4e2;
      }
LAB_0008f3fc:
      if ((uVar2 == 10 || uVar2 == 0x20) || ((uVar2 & 0xfffffffb) == 9 || uVar2 == 0x3b))
      goto LAB_0008f406;
      if (uVar2 == 0x21 && (*(byte *)((int)param_1 + 0xc9) & 2) != 0) {
        uVar2 = 0x21;
        goto LAB_0008f458;
      }
      if (uVar2 == 0xffffffff) goto LAB_0008f458;
      if ((*(byte *)((int)param_1 + 0xc9) & 2) != 0) goto LAB_0008f6d6;
    }
    goto LAB_0008f000;
  }
  goto LAB_0008f01e;
switchD_0008f0ca_caseD_30:
  (**(code **)(param_1[0x27] + 0x1bc))(param_1,uVar2);
  goto LAB_0008f0a6;
switchD_0008f0ca_caseD_44:
  (**(code **)(param_1[0x27] + 0x1bc))(param_1,0x65);
  uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1);
  if (uVar2 != 0xffffffff) {
    iVar4 = param_1[0x27];
    if ((uVar2 - 0x2b & 0xfffffffd) == 0) goto LAB_0008f56e;
    (**(code **)(iVar4 + 0x1bc))(param_1,0x2b);
    goto LAB_0008f586;
  }
LAB_0008eff2:
  uVar2 = 0xffffffff;
switchD_0008edcc_caseD_b:
  if ((int)((uint)*(byte *)((int)param_1 + 0xc9) << 0x1e) < 0) {
    *(byte *)((int)param_1 + 0xc9) = *(byte *)((int)param_1 + 0xc9) | 4;
    *(uint *)(param_1[0x27] + 0x1d4) = uVar2 & 0xff;
    return;
  }
  goto LAB_0008f000;
switchD_0008f0ca_caseD_2b:
  (**(code **)(param_1[0x27] + 0x1bc))(param_1,0x65);
  iVar4 = param_1[0x27];
LAB_0008f56e:
  (**(code **)(iVar4 + 0x1bc))(param_1,uVar2);
  uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1);
LAB_0008f586:
  ppuVar3 = __ctype_b_loc();
  if ((int)((uint)(*ppuVar3)[uVar2] << 0x14) < 0) {
switchD_0008f71a_caseD_30:
    (**(code **)(param_1[0x27] + 0x1bc))(param_1,uVar2);
    uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1);
    switch(uVar2) {
    default:
      goto switchD_0008edcc_caseD_b;
    case 0x21:
switchD_0008ef08_caseD_21:
      if (-1 < (int)((uint)*(byte *)((int)param_1 + 0xc9) << 0x1e)) goto LAB_0008f64c;
    case 0xffffffff:
    case 9:
    case 10:
    case 0xd:
    case 0x20:
    case 0x2c:
    case 0x2f:
    case 0x3b:
switchD_0008ef08_caseD_ffffffff:
      iVar4 = param_1[0x27];
      break;
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
      goto switchD_0008f71a_caseD_30;
    }
LAB_0008f81e:
    *(uint *)(iVar4 + 0x1d4) = uVar2;
    FUN_0008cf34(param_1);
    (**(code **)(param_1[0x27] + 0x1bc))(param_1,0);
    iVar4 = FUN_00092a3c(param_1,param_2,param_1[0x39],param_3);
    __ptr = (void *)param_1[0x39];
    if (iVar4 != 0) {
      if (__ptr == (void *)0x0) {
        return;
      }
      free(__ptr);
      param_1[0x39] = 0;
      param_1[0x37] = 0;
      return;
    }
LAB_0008f4e2:
    if (__ptr != (void *)0x0) {
      free(__ptr);
      param_1[0x39] = 0;
      param_1[0x37] = 0;
    }
    param_1[0x38] = 3;
    return;
  }
  if (*param_1 << 4 < 0) {
    (**(code **)(param_1[0x27] + 0x1bc))(param_1,0x30);
    iVar4 = param_1[0x27];
    goto LAB_0008f81e;
  }
LAB_0008f000:
  if ((void *)param_1[0x39] != (void *)0x0) {
    free((void *)param_1[0x39]);
    param_1[0x39] = 0;
    param_1[0x37] = 0;
  }
  if (uVar2 == 0xffffffff) {
    param_1[0x3f] = 0;
    *(byte *)((int)param_1 + 0xc9) = *(byte *)((int)param_1 + 0xc9) & 0xef;
    if ((void *)param_1[0x3b] != (void *)0x0) {
      free((void *)param_1[0x3b]);
      param_1[0x3b] = 0;
    }
    FUN_00094850(param_1);
  }
  else {
    if (uVar2 != 10) {
LAB_0008f01e:
      do {
        iVar4 = (**(code **)(param_1[0x27] + 0x1b8))(param_1);
      } while (iVar4 != -1 && iVar4 != 10);
    }
    snprintf(acStack_8c,100,"Bad real number in item %d of list input",param_1[0x28]);
    param_1[0x3f] = 0;
    *(byte *)((int)param_1 + 0xc9) = *(byte *)((int)param_1 + 0xc9) & 0xef;
    if ((void *)param_1[0x3b] != (void *)0x0) {
      free((void *)param_1[0x3b]);
      param_1[0x3b] = 0;
    }
    _gfortran_generate_error(param_1,0x1392,acStack_8c);
  }
  return;
}
