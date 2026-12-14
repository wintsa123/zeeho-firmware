// 功能：按 powersave_bias 折算目标频率：将目标频率按比例下调后夹在 policy 限制内，在频率表中查找可用项并返回索引。
// 名称：generic_powersave_bias_target
// 地址：0xc05f2d94
// 组件：Linux
// 反编译器：Ghidra 12.2

uint generic_powersave_bias_target(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;

  iVar7 = *(int *)(param_1 + 0x70);
  iVar8 = *(int *)(param_1 + 0x44);
  if (iVar7 == 0) {
    *(undefined4 *)(iVar8 + 0x58) = 0;
    *(undefined4 *)(iVar8 + 0x5c) = 0;
    return param_2;
  }
  iVar9 = *(int *)(iVar8 + 0x40);
  iVar12 = *(int *)(param_1 + 0x74);
  piVar4 = *(int **)(iVar9 + 0x3c);
  if (iVar12 == 0) {
    iVar12 = cpufreq_table_index_unsorted();
LAB_c05f30d8:
    iVar12 = *(int *)(iVar12 * 0xc + iVar7 + 8);
    uVar11 = iVar12 - (uint)(*piVar4 * iVar12) / 1000;
    iVar6 = *(int *)(param_1 + 0x70);
    iVar12 = iVar6 + -0xc;
    uVar2 = *(uint *)(param_1 + 0x24);
    if (*(uint *)(param_1 + 0x24) < uVar11) {
      uVar2 = uVar11;
    }
    if (*(uint *)(param_1 + 0x28) <= uVar2) {
      uVar2 = *(uint *)(param_1 + 0x28);
    }
    if (*(int *)(param_1 + 0x74) != 1) {
      uVar1 = *(uint *)(iVar6 + 8);
      goto LAB_c05f2e38;
    }
    uVar1 = *(uint *)(iVar6 + 8);
LAB_c05f2f8c:
    if (uVar1 != 0xfffffffe) {
      iVar3 = iVar12;
      uVar10 = uVar1;
      iVar5 = iVar6;
      do {
        if (uVar10 != 0xffffffff) {
          if (uVar10 == uVar2) {
LAB_c05f30c0:
            iVar3 = iVar5 - iVar6;
          }
          else {
            if (uVar10 < uVar2) {
              iVar3 = iVar5;
              goto LAB_c05f3076;
            }
            if (iVar3 == iVar12) goto LAB_c05f30c0;
            iVar3 = iVar3 - iVar6;
          }
          uVar10 = *(uint *)((iVar3 >> 2) * 4 + iVar7 + 8);
          goto LAB_c05f2fc6;
        }
LAB_c05f3076:
        uVar10 = *(uint *)(iVar5 + 0x14);
        iVar5 = iVar5 + 0xc;
      } while (uVar10 != 0xfffffffe);
      uVar10 = *(uint *)((iVar3 - iVar6) + iVar7 + 8);
LAB_c05f2fc6:
      iVar3 = iVar6;
      do {
        if ((uVar1 != 0xffffffff) && (iVar12 = iVar3, uVar2 <= uVar1)) goto LAB_c05f3066;
        uVar1 = *(uint *)(iVar3 + 0x14);
        iVar3 = iVar3 + 0xc;
      } while (uVar1 != 0xfffffffe);
      uVar2 = *(uint *)(iVar7 + (iVar12 - iVar6) + 8);
      if (uVar2 == uVar10) goto LAB_c05f2fe8;
      goto LAB_c05f2e8e;
    }
  }
  else {
    iVar3 = iVar7;
    iVar6 = iVar7;
    if (param_3 == 1) {
      uVar10 = *(uint *)(param_1 + 0x24);
      uVar2 = *(uint *)(param_1 + 0x28);
      if (param_2 < uVar10) {
        param_2 = uVar10;
      }
      if (uVar2 <= param_2) {
        param_2 = uVar2;
      }
      if (iVar12 == 1) {
        uVar1 = *(uint *)(iVar7 + 8);
        iVar12 = iVar7 + -0xc;
        iVar3 = iVar12;
        if (uVar1 != 0xfffffffe) {
          uVar11 = uVar1;
          iVar5 = iVar7;
          do {
            if (uVar11 != 0xffffffff) {
              if (param_2 == uVar11) goto LAB_c05f301c;
              if (param_2 < uVar11) {
                if (iVar12 == iVar3) {
                  iVar3 = iVar5;
                }
                break;
              }
              iVar3 = iVar5;
            }
            uVar11 = *(uint *)(iVar5 + 0x14);
            iVar5 = iVar5 + 0xc;
          } while (uVar11 != 0xfffffffe);
        }
LAB_c05f2f66:
        iVar12 = iVar7 + -0xc;
        uVar11 = *(int *)(iVar3 + 8) - (uint)(*piVar4 * *(int *)(iVar3 + 8)) / 1000;
        if (uVar10 < uVar11) {
          uVar10 = uVar11;
        }
        if (uVar10 <= uVar2) {
          uVar2 = uVar10;
        }
        goto LAB_c05f2f8c;
      }
      uVar1 = *(uint *)(iVar7 + 8);
      iVar12 = iVar7 + -0xc;
      if (uVar1 != 0xfffffffe) {
        uVar11 = uVar1;
        do {
          if ((uVar11 != 0xffffffff) && (iVar12 = iVar3, uVar11 <= param_2)) goto LAB_c05f2e12;
          uVar11 = *(uint *)(iVar3 + 0x14);
          iVar3 = iVar3 + 0xc;
        } while (uVar11 != 0xfffffffe);
      }
LAB_c05f2f3c:
      iVar3 = iVar12;
    }
    else if (param_3 == 2) {
      uVar10 = *(uint *)(param_1 + 0x24);
      uVar2 = *(uint *)(param_1 + 0x28);
      if (param_2 < uVar10) {
        param_2 = uVar10;
      }
      if (uVar2 <= param_2) {
        param_2 = uVar2;
      }
      if (iVar12 == 1) {
        uVar1 = *(uint *)(iVar7 + 8);
        iVar12 = iVar7 + -0xc;
        if (uVar1 == 0xfffffffe) {
          iVar3 = iVar12;
        }
        else {
          uVar11 = uVar1;
          iVar5 = iVar12;
          do {
            if (uVar11 != 0xffffffff) {
              if (param_2 == uVar11) goto LAB_c05f2f66;
              if (param_2 < uVar11) {
                if ((iVar12 != iVar5) && (param_2 - *(int *)(iVar5 + 8) <= uVar11 - param_2)) {
                  iVar3 = iVar5;
                }
                goto LAB_c05f2f66;
              }
              iVar5 = iVar3;
            }
            uVar11 = *(uint *)(iVar3 + 0x14);
            iVar3 = iVar3 + 0xc;
          } while (uVar11 != 0xfffffffe);
          iVar3 = iVar5;
        }
        goto LAB_c05f2f66;
      }
      uVar1 = *(uint *)(iVar7 + 8);
      iVar12 = iVar7 + -0xc;
      if (uVar1 == 0xfffffffe) {
        iVar3 = iVar12;
      }
      else {
        uVar11 = uVar1;
        iVar5 = iVar12;
        do {
          if (uVar11 != 0xffffffff) {
            if (param_2 == uVar11) goto LAB_c05f2e12;
            if (uVar11 <= param_2) {
              if ((iVar12 != iVar5) && (*(int *)(iVar5 + 8) - param_2 <= param_2 - uVar11)) {
                iVar3 = iVar5;
              }
              goto LAB_c05f2e12;
            }
            iVar5 = iVar3;
          }
          uVar11 = *(uint *)(iVar3 + 0x14);
          iVar3 = iVar3 + 0xc;
        } while (uVar11 != 0xfffffffe);
        iVar3 = iVar5;
      }
    }
    else {
      if (param_3 != 0) {
        printk(&DAT_c077cb90,"cpufreq_frequency_table_target");
        iVar12 = -0x16;
        goto LAB_c05f30d8;
      }
      uVar10 = *(uint *)(param_1 + 0x24);
      uVar2 = *(uint *)(param_1 + 0x28);
      if (param_2 < uVar10) {
        param_2 = uVar10;
      }
      if (uVar2 <= param_2) {
        param_2 = uVar2;
      }
      if (iVar12 == 1) {
        uVar1 = *(uint *)(iVar7 + 8);
        iVar5 = iVar7 + -0xc;
        if (uVar1 != 0xfffffffe) {
          uVar11 = uVar1;
          do {
            if ((uVar11 != 0xffffffff) && (iVar5 = iVar3, param_2 <= uVar11)) goto LAB_c05f2f66;
            uVar11 = *(uint *)(iVar3 + 0x14);
            iVar3 = iVar3 + 0xc;
          } while (uVar11 != 0xfffffffe);
        }
LAB_c05f301c:
        iVar3 = iVar5;
        goto LAB_c05f2f66;
      }
      uVar1 = *(uint *)(iVar7 + 8);
      iVar5 = iVar7 + -0xc;
      iVar3 = iVar5;
      if (uVar1 != 0xfffffffe) {
        uVar11 = uVar1;
        iVar12 = iVar7;
        do {
          if (uVar11 != 0xffffffff) {
            if (param_2 == uVar11) goto LAB_c05f2f3c;
            if (uVar11 <= param_2) {
              if (iVar5 == iVar3) {
                iVar3 = iVar12;
              }
              break;
            }
            iVar3 = iVar12;
          }
          uVar11 = *(uint *)(iVar12 + 0x14);
          iVar12 = iVar12 + 0xc;
        } while (uVar11 != 0xfffffffe);
      }
    }
LAB_c05f2e12:
    iVar12 = iVar7 + -0xc;
    uVar11 = *(int *)(iVar3 + 8) - (uint)(*piVar4 * *(int *)(iVar3 + 8)) / 1000;
    if (uVar10 < uVar11) {
      uVar10 = uVar11;
    }
    if (uVar10 <= uVar2) {
      uVar2 = uVar10;
    }
LAB_c05f2e38:
    if (uVar1 != 0xfffffffe) {
      uVar10 = uVar1;
      iVar3 = iVar6;
      iVar5 = iVar12;
      do {
        if ((uVar10 != 0xffffffff) && (iVar5 = iVar3, uVar10 <= uVar2)) {
          uVar10 = *(uint *)((iVar3 - iVar6) + iVar7 + 8);
          goto LAB_c05f2e66;
        }
        uVar10 = *(uint *)(iVar3 + 0x14);
        iVar3 = iVar3 + 0xc;
      } while (uVar10 != 0xfffffffe);
      uVar10 = *(uint *)((iVar5 - iVar6) + iVar7 + 8);
LAB_c05f2e66:
      iVar5 = iVar12;
      iVar3 = iVar6;
      do {
        if (uVar1 != 0xffffffff) {
          if (uVar1 == uVar2) goto LAB_c05f3066;
          if (uVar1 < uVar2) {
            if (iVar5 == iVar12) goto LAB_c05f3066;
            break;
          }
          iVar5 = iVar3;
        }
        uVar1 = *(uint *)(iVar3 + 0x14);
        iVar3 = iVar3 + 0xc;
      } while (uVar1 != 0xfffffffe);
      iVar5 = iVar5 - iVar6;
      goto LAB_c05f2e84;
    }
  }
  uVar10 = *(uint *)(iVar7 + -4);
  iVar5 = -0xc;
LAB_c05f2e84:
  uVar2 = *(uint *)(iVar7 + iVar5 + 8);
  if (uVar2 == uVar10) {
LAB_c05f2fe8:
    *(undefined4 *)(iVar8 + 0x58) = 0;
    *(undefined4 *)(iVar8 + 0x5c) = 0;
    return uVar10;
  }
LAB_c05f2e8e:
  iVar7 = __udivsi3(*(int *)(iVar9 + 0x48) * (uVar11 - uVar10) + (uVar2 - uVar10 >> 1));
  *(uint *)(iVar8 + 0x58) = uVar10;
  *(int *)(iVar8 + 0x60) = iVar7;
  *(int *)(iVar8 + 0x5c) = *(int *)(iVar9 + 0x48) - iVar7;
  return uVar2;
LAB_c05f3066:
  iVar5 = iVar3 - iVar6;
  goto LAB_c05f2e84;
}
