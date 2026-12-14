// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2e91a、FUN_ram_02d34422、FUN_ram_02d10b6c、FUN_ram_02d37106、FUN_ram_02d39948，操作全局量 LAB_ram_02d30d6e、LAB_ram_02d30b62，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d30846
// 地址：0x2d30846
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d30846(int *param_1,int param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_8c [100];

  iVar4 = *param_1 + (int)param_1;
  if (param_2 == 0xfb7) {
    if (param_3 == (uint *)0x0) {
      return 0xffffffff;
    }
    uVar1 = param_1[0x1e];
  }
  else if (param_2 < 0xfb8) {
    if (param_2 == 0xfaa) {
      if ((uint *)0xa < param_3) {
        return 0xffffffff;
      }
      param_1[0xb] = (int)param_3;
      goto LAB_ram_02d30d6e;
    }
    if (param_2 < 0xfab) {
      if (param_2 == 0xfa4) {
        if (4 < (int)param_3 - 0x44dU) {
          return 0xffffffff;
        }
        param_1[0x21] = (int)param_3;
LAB_ram_02d30b62:
        if (param_3 == (uint *)0x44d) {
          iVar4 = 8000;
        }
        else if (param_3 == (uint *)0x44e) {
          iVar4 = 12000;
        }
        else {
          iVar4 = 16000;
        }
        param_1[5] = iVar4;
        return 0;
      }
      if (param_2 < 0xfa5) {
        if (param_2 != 0xfa1) {
          if (param_2 < 0xfa2) {
            if (param_2 != 4000) {
              return 0xfffffffb;
            }
            if (((param_3 + -0x200 < (uint *)0x2) || (param_3 == (uint *)0x803)) &&
               ((param_1[0x3e] != 0 || ((uint *)param_1[0x1b] == param_3)))) {
              param_1[0x1b] = (int)param_3;
              return 0;
            }
          }
          else {
            if (param_2 == 0xfa2) {
              if ((param_3 != (uint *)0xfffffc18) && (param_3 != (uint *)0xffffffff)) {
                if ((int)param_3 < 1) {
                  return 0xffffffff;
                }
                if ((int)param_3 < 0x1f5) {
                  param_3 = (uint *)0x1f4;
                }
                else {
                  iVar4 = param_1[0x1c] * 300000;
                  param_3 = (uint *)((int)param_3 * (uint)((int)param_3 < iVar4) |
                                    iVar4 * (uint)(iVar4 <= (int)param_3));
                }
              }
              param_1[0x29] = (int)param_3;
              return 0;
            }
            if (param_2 != 0xfa3) {
              return 0xfffffffb;
            }
            if (param_3 != (uint *)0x0) {
              uVar1 = FUN_ram_02d2e91a(param_1,param_1[0x3a],0x4fc);
              *param_3 = uVar1;
              return 0;
            }
          }
          return 0xffffffff;
        }
        if (param_3 == (uint *)0x0) {
          return 0xffffffff;
        }
        uVar1 = param_1[0x1b];
      }
      else if (param_2 == 0xfa7) {
        if (param_3 == (uint *)0x0) {
          return 0xffffffff;
        }
        uVar1 = param_1[0x25];
      }
      else if (param_2 < 0xfa8) {
        if (param_2 != 0xfa5) {
          if (param_2 != 0xfa6) {
            return 0xfffffffb;
          }
          if (param_3 < (uint *)0x2) {
            param_1[0x25] = (int)param_3;
            param_1[0xf] = 1 - (int)param_3;
            return 0;
          }
          return 0xffffffff;
        }
        if (param_3 == (uint *)0x0) {
          return 0xffffffff;
        }
        uVar1 = param_1[0x21];
      }
      else {
        if (param_2 == 0xfa8) {
          if ((4 < (int)param_3 - 0x44dU) && (param_3 != (uint *)0xfffffc18)) {
            return 0xffffffff;
          }
          param_1[0x20] = (int)param_3;
          goto LAB_ram_02d30b62;
        }
        if (param_2 != 0xfa9) {
          return 0xfffffffb;
        }
        if (param_3 == (uint *)0x0) {
          return 0xffffffff;
        }
        uVar1 = param_1[0x3b];
      }
    }
    else if (param_2 == 0xfaf) {
      if (param_3 == (uint *)0x0) {
        return 0xffffffff;
      }
      uVar1 = param_1[10];
    }
    else if (param_2 < 0xfb0) {
      if (param_2 == 0xfac) {
        if (param_3 < (uint *)0x2) {
          param_1[0xc] = (int)param_3;
          return 0;
        }
        return 0xffffffff;
      }
      if (param_2 < 0xfac) {
        if (param_3 == (uint *)0x0) {
          return 0xffffffff;
        }
        uVar1 = param_1[0xb];
      }
      else {
        if (param_2 != 0xfad) {
          if (param_2 != 0xfae) {
            return 0xfffffffb;
          }
          if ((uint *)0x64 < param_3) {
            return 0xffffffff;
          }
          param_1[10] = (int)param_3;
          param_2 = 0xfae;
          goto LAB_ram_02d30d6e;
        }
        if (param_3 == (uint *)0x0) {
          return 0xffffffff;
        }
        uVar1 = param_1[0xc];
      }
    }
    else {
      if (param_2 == 0xfb4) {
        if (param_3 < (uint *)0x2) {
          param_1[0x26] = (int)param_3;
          return 0;
        }
        return 0xffffffff;
      }
      if (param_2 < 0xfb5) {
        if (param_2 == 0xfb0) {
          if (param_3 < (uint *)0x2) {
            param_1[0x2e] = (int)param_3;
            return 0;
          }
          return 0xffffffff;
        }
        if (param_2 != 0xfb1) {
          return 0xfffffffb;
        }
        if (param_3 == (uint *)0x0) {
          return 0xffffffff;
        }
        uVar1 = param_1[0x2e];
      }
      else {
        if (param_2 != 0xfb5) {
          if (param_2 != 0xfb6) {
            return 0xfffffffb;
          }
          if ((int)param_3 < 1) {
            if (param_3 != (uint *)0xfffffc18) {
              return 0xffffffff;
            }
          }
          else if (param_1[0x1c] < (int)param_3) {
            return 0xffffffff;
          }
          param_1[0x1e] = (int)param_3;
          return 0;
        }
        if (param_3 == (uint *)0x0) {
          return 0xffffffff;
        }
        uVar1 = param_1[0x26];
      }
    }
  }
  else {
    if (param_2 == 0xfca) {
      if (param_3 < (uint *)0x2) {
        param_1[0x13] = (int)param_3;
        return 0;
      }
      return 0xffffffff;
    }
    if (0xfca < param_2) {
      if (param_2 == 0x271f) {
        if (param_3 == (uint *)0x0) {
          return 0xffffffff;
        }
      }
      else {
        if (param_2 < 0x2720) {
          if (param_2 == 0xfce) {
            if ((uint *)0x1 < param_3) {
              return 0xffffffff;
            }
          }
          else {
            if (param_2 < 0xfcf) {
              if (param_2 != 0xfcb) {
                return 0xfffffffb;
              }
              if (param_3 == (uint *)0x0) {
                return 0xffffffff;
              }
              uVar1 = param_1[0x13];
              goto LAB_ram_02d30ad8;
            }
            if (param_2 != 0xfcf) {
              if (param_2 != 0xfd1) {
                return 0xfffffffb;
              }
              if (param_3 == (uint *)0x0) {
                return 0xffffffff;
              }
              if ((param_1[0xe] == 0) || (1 < param_1[0x38] - 1000U)) {
                *param_3 = 0;
                return 0;
              }
              iVar3 = param_1[1];
              *param_3 = 1;
              for (iVar4 = 0; iVar4 < param_1[3]; iVar4 = iVar4 + 1) {
                uVar1 = 0;
                if (*param_3 != 0) {
                  uVar1 = (uint)(9 < *(int *)((int)param_1 + iVar3 + iVar4 * 0x21b8 + 0x17c4));
                }
                *param_3 = uVar1;
              }
              return 0;
            }
            if (param_3 == (uint *)0x0) {
              return 0xffffffff;
            }
            param_2 = 0xfcf;
          }
LAB_ram_02d30d6e:
          FUN_ram_02d34422(iVar4,param_2);
          return 0;
        }
        if (param_2 == 0x2afa) {
          if ((param_3 + -0xfa < (uint *)0x3) || (param_3 == (uint *)0xfffffc18)) {
            param_1[0x22] = (int)param_3;
            return 0;
          }
          return 0xffffffff;
        }
        if (0x2afa < param_2) {
          if (param_2 == 0x2b0a) {
            if ((int)param_3 + 1U < 0x66) {
              param_1[0x23] = (int)param_3;
              return 0;
            }
            return 0xffffffff;
          }
          if (param_2 != 0x2b0b) {
            return 0xfffffffb;
          }
          if (param_3 == (uint *)0x0) {
            return 0xffffffff;
          }
          uVar1 = param_1[0x23];
          goto LAB_ram_02d30ad8;
        }
        if (param_2 == 0x2728) {
          param_1[0x2c] = (int)param_3;
        }
        else {
          if (param_2 != 0x272a) {
            return 0xfffffffb;
          }
          param_1[0x3f] = (int)param_3;
          param_2 = 0x272a;
        }
      }
      uVar2 = FUN_ram_02d34422(iVar4,param_2);
      return uVar2;
    }
    if (param_2 == 0xfbd) {
      if (param_3 == (uint *)0x0) {
        return 0xffffffff;
      }
      uVar1 = param_1[0x24];
    }
    else if (param_2 < 0xfbe) {
      if (param_2 != 0xfb9) {
        if (param_2 < 0xfb9) {
          if ((param_3 == (uint *)0xfffffc18) || ((int)param_3 - 0xbb9U < 2)) {
            param_1[0x1f] = (int)param_3;
            return 0;
          }
          return 0xffffffff;
        }
        if (param_2 != 0xfbb) {
          if (param_2 == 0xfbc) {
            iVar3 = param_1[1];
            FUN_ram_02d10b6c(param_1 + 0x2f,0,0x7dc);
            FUN_ram_02d34422(iVar4,0xfbc);
            FUN_ram_02d37106(iVar3 + (int)param_1,param_1[0x2d],auStack_8c);
            param_1[0x2f] = param_1[0x1c];
            *(undefined2 *)(param_1 + 0x30) = 0x4000;
            *(undefined2 *)(param_1 + 0x32) = 0x7fff;
            param_1[0x3e] = 1;
            param_1[0x37] = 0x3e9;
            param_1[0x3b] = 0x451;
            iVar4 = FUN_ram_02d39948(0x3c);
            param_1[0x31] = iVar4 << 8;
            return 0;
          }
          return 0xfffffffb;
        }
        if (param_3 == (uint *)0x0) {
          return 0xffffffff;
        }
        iVar4 = param_1[0x24];
        iVar3 = param_1[0x1b];
        *param_3 = iVar4 / 400;
        if (iVar3 == 0x803) {
          return 0;
        }
        *param_3 = iVar4 / 400 + param_1[0x1d];
        return 0;
      }
      if (param_3 == (uint *)0x0) {
        return 0xffffffff;
      }
      uVar1 = param_1[0x1f];
    }
    else if (param_2 == 0xfc5) {
      if (param_3 == (uint *)0x0) {
        return 0xffffffff;
      }
      uVar1 = param_1[0x2a];
    }
    else if (param_2 < 0xfc6) {
      if (param_2 != 0xfbf) {
        if (param_2 != 0xfc4) {
          return 0xfffffffb;
        }
        if (param_3 + -2 < (uint *)0x11) {
          param_1[0x2a] = (int)param_3;
          return 0;
        }
        return 0xffffffff;
      }
      if (param_3 == (uint *)0x0) {
        return 0xffffffff;
      }
      uVar1 = param_1[0x225];
    }
    else {
      if (param_2 == 0xfc8) {
        if (param_3 + -0x4e2 < (uint *)0xa) {
          param_1[0x27] = (int)param_3;
          return 0;
        }
        return 0xffffffff;
      }
      if (param_2 != 0xfc9) {
        return 0xfffffffb;
      }
      if (param_3 == (uint *)0x0) {
        return 0xffffffff;
      }
      uVar1 = param_1[0x27];
    }
  }
LAB_ram_02d30ad8:
  *param_3 = uVar1;
  return 0;
}
