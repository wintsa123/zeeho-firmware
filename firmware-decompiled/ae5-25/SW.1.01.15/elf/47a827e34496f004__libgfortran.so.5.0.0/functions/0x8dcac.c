// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __ctype_b_loc、FUN_00092ad4、free、FUN_00094850、FUN_00092a3c，使用字符串 "Bad complex floating point number for item %d"，并访问全局量 LAB_0008defa，按多分支选择处理路径。
// 名称：FUN_0008dcac
// 地址：0x8dcac
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0008dcac(int *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  uint uVar2;
  ushort **ppuVar3;
  undefined4 uVar4;
  void *__ptr;
  int iVar5;
  char acStack_84 [100];

  uVar2 = (**(code **)(param_1[0x27] + 0x1b8))();
  if (uVar2 == 0xffffffff) {
LAB_0008defa:
    uVar2 = 0xffffffff;
  }
  else {
    if ((uVar2 - 0x2b & 0xfffffffd) == 0) {
      (**(code **)(param_1[0x27] + 0x1bc))(param_1,uVar2);
      uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1);
      if (uVar2 == 0xffffffff) goto LAB_0008defa;
    }
    if (uVar2 != 0x2c) {
      ppuVar3 = __ctype_b_loc();
      if ((int)((uint)(*ppuVar3)[uVar2] << 0x14) < 0) {
        iVar5 = param_1[0x27];
        bVar1 = uVar2 == 0x2e;
LAB_0008de28:
        (**(code **)(iVar5 + 0x1bc))(param_1,uVar2);
LAB_0008de32:
        while (uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1), uVar2 != 0xffffffff) {
          if (uVar2 != 0x2c) {
            switch(uVar2) {
            case 0x21:
              if (-1 < (int)((uint)*(byte *)((int)param_1 + 0xc9) << 0x1e)) goto LAB_0008e07c;
            default:
              goto switchD_0008de54_caseD_22;
            case 0x2b:
            case 0x2d:
              (**(code **)(param_1[0x27] + 0x1bc))(param_1,0x65);
              (**(code **)(param_1[0x27] + 0x1bc))(param_1,uVar2);
              uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1);
              if (uVar2 == 0xffffffff) goto LAB_0008defa;
              break;
            case 0x2e:
              goto switchD_0008de54_caseD_2e;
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
              goto switchD_0008de54_caseD_30;
            case 0x44:
            case 0x45:
            case 0x51:
            case 100:
            case 0x65:
            case 0x71:
              (**(code **)(param_1[0x27] + 0x1bc))(param_1,0x65);
              uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1);
              if (uVar2 == 0xffffffff) goto LAB_0008defa;
              if ((uVar2 - 0x2b & 0xfffffffd) == 0) {
                (**(code **)(param_1[0x27] + 0x1bc))(param_1,uVar2);
                uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1);
              }
              else {
                (**(code **)(param_1[0x27] + 0x1bc))(param_1,0x2b);
              }
            }
            if ((int)((uint)(*ppuVar3)[uVar2] << 0x14) < 0) goto switchD_0008e116_caseD_30;
            if (-1 < *param_1 << 4) goto LAB_0008df06;
            (**(code **)(param_1[0x27] + 0x1bc))(param_1,0x30);
            goto switchD_0008de54_caseD_22;
          }
          iVar5 = param_1[0x27];
          if (*(int *)(iVar5 + 0x7c) != 1) goto LAB_0008df8e;
switchD_0008de54_caseD_2e:
          if (bVar1) {
            uVar2 = 0x2e;
            goto LAB_0008defe;
          }
          bVar1 = true;
          (**(code **)(param_1[0x27] + 0x1bc))(param_1,0x2e);
        }
        goto LAB_0008defa;
      }
      if (uVar2 == 0x2e) {
        iVar5 = param_1[0x27];
        bVar1 = true;
        goto LAB_0008de28;
      }
      if ((uVar2 & 0xffffffdf) == 0x49) {
        uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1);
        if (((uVar2 & 0xffffffdf) != 0x4e) ||
           (uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1), (uVar2 & 0xffffffdf) != 0x46))
        goto LAB_0008dd2e;
        uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1);
        if ((uVar2 & 0xffffffdf) == 0x49) {
          uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1);
          if (((((uVar2 & 0xffffffdf) != 0x4e) ||
               (uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1), (uVar2 & 0xffffffdf) != 0x49)
               ) || (uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1),
                    (uVar2 & 0xffffffdf) != 0x54)) ||
             (uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1), (uVar2 & 0xffffffdf) != 0x59))
          goto LAB_0008defe;
          uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1);
          if (uVar2 != 0) goto LAB_0008e364;
LAB_0008e2ce:
          uVar2 = 0;
          goto LAB_0008defe;
        }
LAB_0008e364:
        if (uVar2 - 0x2c < 0x10) {
          if (-1 < (int)((0x8009U >> (uVar2 - 0x2c & 0xff)) << 0x1f)) {
LAB_0008e3c0:
            if (uVar2 != 0xffffffff) goto LAB_0008e3c4;
          }
LAB_0008e380:
          iVar5 = param_1[0x27];
          *(uint *)(iVar5 + 0x1d4) = uVar2;
        }
        else {
          if (0x17 < uVar2 - 9) {
            if ((uVar2 == 0x21 & *(byte *)((int)param_1 + 0xc9) >> 1) == 0) goto LAB_0008e3c0;
            goto LAB_0008e380;
          }
          if ((int)((0x800013U >> (uVar2 - 9 & 0xff)) << 0x1f) < 0) goto LAB_0008e380;
LAB_0008e3c4:
          iVar5 = param_1[0x27];
        }
        (**(code **)(iVar5 + 0x1bc))(param_1,0x69);
        (**(code **)(param_1[0x27] + 0x1bc))(param_1,0x6e);
        (**(code **)(param_1[0x27] + 0x1bc))(param_1,0x66);
        iVar5 = param_1[0x27];
      }
      else {
        if ((uVar2 & 0xffffffdf) != 0x4e) goto LAB_0008defe;
LAB_0008dd2e:
        uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1);
        if (((uVar2 & 0xffffffdf) != 0x41) ||
           (uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1), (uVar2 & 0xffffffdf) != 0x4e))
        goto LAB_0008defe;
        uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1);
        if (uVar2 == 0) goto LAB_0008e2ce;
        if (uVar2 - 0x2c < 0x10) {
          if (-1 < (int)((0x8009U >> (uVar2 - 0x2c & 0xff)) << 0x1f)) {
LAB_0008e358:
            if (uVar2 != 0xffffffff) goto LAB_0008e35e;
          }
LAB_0008dd96:
          iVar5 = param_1[0x27];
          *(uint *)(iVar5 + 0x1d4) = uVar2;
        }
        else {
          if (0x17 < uVar2 - 9) {
            if ((uVar2 == 0x21 & *(byte *)((int)param_1 + 0xc9) >> 1) == 0) goto LAB_0008e358;
            goto LAB_0008dd96;
          }
          if ((int)((0x800013U >> (uVar2 - 9 & 0xff)) << 0x1f) < 0) goto LAB_0008dd96;
LAB_0008e35e:
          iVar5 = param_1[0x27];
        }
        (**(code **)(iVar5 + 0x1bc))(param_1,0x6e);
        (**(code **)(param_1[0x27] + 0x1bc))(param_1,0x61);
        (**(code **)(param_1[0x27] + 0x1bc))(param_1,0x6e);
        if (uVar2 == 0x28) {
          uVar2 = 0x28;
          do {
            if (uVar2 - 9 < 0x18) {
              if ((int)((0x800013U >> (uVar2 - 9 & 0xff)) << 0x1f) < 0) break;
            }
            else {
              if (uVar2 == 0x3b) break;
              if ((uVar2 == 0x21 & *(byte *)((int)param_1 + 0xc9) >> 1) != 0) {
                uVar2 = 0x21;
                goto LAB_0008dfe0;
              }
            }
            uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1);
            if (uVar2 == 0x29) {
              uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1);
              if (uVar2 - 0x2c < 0x10) {
                if (-1 < (int)((0x8009U >> (uVar2 - 0x2c & 0xff)) << 0x1f)) {
LAB_0008e43c:
                  if (uVar2 != 0xffffffff) goto LAB_0008ddd4;
                }
              }
              else if (uVar2 - 9 < 0x18) {
                if (-1 < (int)((0x800013U >> (uVar2 - 9 & 0xff)) << 0x1f)) goto LAB_0008ddd4;
              }
              else if ((-1 < (int)((uint)*(byte *)((int)param_1 + 0xc9) << 0x1e)) || (uVar2 != 0x21)
                      ) goto LAB_0008e43c;
              iVar5 = param_1[0x27];
              *(uint *)(iVar5 + 0x1d4) = uVar2;
              goto LAB_0008ddd8;
            }
          } while (uVar2 != 0x2c && uVar2 != 0x2f);
          goto LAB_0008defe;
        }
LAB_0008ddd4:
        iVar5 = param_1[0x27];
      }
LAB_0008ddd8:
      *(uint *)(iVar5 + 0x1d4) = uVar2;
      (**(code **)(iVar5 + 0x1bc))(param_1,0);
      uVar4 = FUN_00092ad4(param_1,param_2,param_1[0x39],param_3);
      __ptr = (void *)param_1[0x39];
      goto joined_r0x0008dfb2;
    }
    iVar5 = param_1[0x27];
    if (*(int *)(iVar5 + 0x7c) == 1) {
      ppuVar3 = __ctype_b_loc();
      uVar2 = 0x2e;
      bVar1 = true;
      goto LAB_0008de28;
    }
    ppuVar3 = __ctype_b_loc();
    if ((int)((uint)(*ppuVar3)[0x2c] << 0x14) < 0) {
      bVar1 = false;
      goto LAB_0008de28;
    }
  }
LAB_0008defe:
  if ((int)((uint)*(byte *)((int)param_1 + 0xc9) << 0x1e) < 0) {
LAB_0008dfe0:
    *(byte *)((int)param_1 + 0xc9) = *(byte *)((int)param_1 + 0xc9) | 4;
    *(uint *)(param_1[0x27] + 0x1d4) = uVar2 & 0xff;
    return 0;
  }
LAB_0008df06:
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
    return 1;
  }
  if (uVar2 == 10) goto LAB_0008df3a;
  goto LAB_0008df24;
switchD_0008de54_caseD_30:
  (**(code **)(param_1[0x27] + 0x1bc))(param_1,uVar2);
  goto LAB_0008de32;
  do {
    switch(uVar2) {
    case 9:
    case 10:
    case 0xd:
    case 0x20:
    case 0x2c:
    case 0x2f:
    case 0x3b:
      goto switchD_0008e116_caseD_9;
    default:
      goto switchD_0008de54_caseD_22;
    case 0x21:
      if (-1 < (int)((uint)*(byte *)((int)param_1 + 0xc9) << 0x1e)) goto LAB_0008e07c;
      goto switchD_0008e116_caseD_9;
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
switchD_0008e116_caseD_30:
      (**(code **)(param_1[0x27] + 0x1bc))(param_1,uVar2);
      uVar2 = (**(code **)(param_1[0x27] + 0x1b8))(param_1);
      if (uVar2 == 0xffffffff) goto LAB_0008defa;
    }
  } while( true );
switchD_0008e116_caseD_9:
  iVar5 = param_1[0x27];
  *(uint *)(iVar5 + 0x1d4) = uVar2;
  goto LAB_0008df8e;
switchD_0008de54_caseD_22:
  iVar5 = param_1[0x27];
LAB_0008df8e:
  *(uint *)(iVar5 + 0x1d4) = uVar2;
  (**(code **)(iVar5 + 0x1bc))(param_1,0);
  uVar4 = FUN_00092a3c(param_1,param_2,param_1[0x39],param_3);
  __ptr = (void *)param_1[0x39];
joined_r0x0008dfb2:
  if (__ptr == (void *)0x0) {
    return uVar4;
  }
  free(__ptr);
  param_1[0x39] = 0;
  param_1[0x37] = 0;
  return uVar4;
LAB_0008e07c:
  if ((void *)param_1[0x39] != (void *)0x0) {
    free((void *)param_1[0x39]);
    param_1[0x39] = 0;
    param_1[0x37] = 0;
  }
LAB_0008df24:
  do {
    iVar5 = (**(code **)(param_1[0x27] + 0x1b8))(param_1);
  } while (iVar5 != -1 && iVar5 != 10);
LAB_0008df3a:
  snprintf(acStack_84,100,"Bad complex floating point number for item %d",param_1[0x28]);
  param_1[0x3f] = 0;
  *(byte *)((int)param_1 + 0xc9) = *(byte *)((int)param_1 + 0xc9) & 0xef;
  if ((void *)param_1[0x3b] != (void *)0x0) {
    free((void *)param_1[0x3b]);
    param_1[0x3b] = 0;
  }
  _gfortran_generate_error(param_1,0x1392,acStack_84);
  return 1;
}
