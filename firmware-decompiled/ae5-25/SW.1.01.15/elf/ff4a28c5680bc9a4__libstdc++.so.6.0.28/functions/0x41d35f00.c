// 功能：实现 compare：检查条件或比较数据并返回判断结果；调用 std::filesystem::path::compare、memcmp、has_root_directory、memchr、__throw_out_of_range_fmt，使用字符串 "%s: __pos (which is %zu) > __size (which is %…"，并访问全局量 LAB_41d3608c，根据条件分支处理。
// 名称：compare
// 地址：0x41d35f00
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::path::compare(std::basic_string_view<char, std::char_traits<char> >) const */

size_t std::filesystem::path::compare(path *param_1,uint param_2,char *param_3)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  char *pcVar6;
  size_t sVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;

  sVar7 = *(size_t *)((int)*(void **)param_1 + -0xc);
  if (sVar7 == param_2) {
    if (sVar7 == 0) {
      return 0;
    }
    iVar1 = memcmp(*(void **)param_1,param_3,sVar7);
    if (iVar1 == 0) {
      return 0;
    }
  }
  uVar5 = *(uint *)(param_1 + 4);
  if ((uVar5 & 3) == 1) {
LAB_41d3608c:
    if (*param_3 != '/') {
      if (sVar7 != 0) {
        return sVar7;
      }
      goto LAB_41d35f40;
    }
    if (param_2 < 2) {
      if (sVar7 != 0) {
        return sVar7;
      }
      goto LAB_41d36062;
    }
LAB_41d36132:
    uVar5 = 1;
    pcVar6 = param_3;
    do {
      pcVar6 = pcVar6 + 1;
      if (*pcVar6 != '/') break;
      uVar5 = uVar5 + 1;
    } while (uVar5 != param_2);
    if (sVar7 != 0) {
      return sVar7;
    }
LAB_41d3614a:
    iVar1 = has_root_directory(param_1);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    has_root_directory(param_1);
    if ((*(uint *)(param_1 + 4) & 3) == 3) {
      if (uVar5 == 0xffffffff) {
        return 1;
      }
      goto LAB_41d3616e;
    }
    puVar4 = (undefined4 *)0x0;
    puVar3 = (undefined4 *)0x0;
    if ((*(uint *)(param_1 + 4) & 3) == 0) goto LAB_41d360f6;
  }
  else {
    if ((uVar5 & 3) == 0) {
      if ((*(uint *)(uVar5 + 0xc) & 3) == 1) {
        sVar7 = *(size_t *)(*(int *)(uVar5 + 8) + -0xc);
        goto LAB_41d3608c;
      }
      if (*param_3 == '/') {
        sVar7 = 0;
        if (1 < param_2) goto LAB_41d36132;
        goto LAB_41d36062;
      }
    }
    else if (*param_3 == '/') {
      if (1 < param_2) {
        sVar7 = 0;
        goto LAB_41d36132;
      }
LAB_41d36062:
      uVar5 = 1;
      goto LAB_41d3614a;
    }
LAB_41d35f40:
    has_root_directory(param_1);
    iVar1 = has_root_directory(param_1);
    if (iVar1 != 0) {
      return 1;
    }
    if ((*(uint *)(param_1 + 4) & 3) == 3) {
      uVar5 = 0;
LAB_41d3616e:
      if (uVar5 < param_2) {
        pcVar6 = param_3 + uVar5;
        uVar8 = uVar5;
        do {
          if (*pcVar6 != '/') {
            if (uVar8 < param_2) {
              pvVar2 = memchr(pcVar6,0x2f,param_2 - uVar8);
              uVar5 = (int)pvVar2 - (int)param_3;
              if (pvVar2 != (void *)0x0) goto LAB_41d361a2;
            }
            uVar5 = 0xffffffff;
LAB_41d361a2:
            if (param_2 < uVar8) {
                    /* WARNING: Subroutine does not return */
              __throw_out_of_range_fmt
                        ("%s: __pos (which is %zu) > __size (which is %zu)",
                         "basic_string_view::substr",uVar8,param_2);
            }
            uVar10 = *(uint *)((int)*(void **)param_1 + -0xc);
            uVar9 = param_2 - uVar8;
            if (uVar5 - uVar8 <= param_2 - uVar8) {
              uVar9 = uVar5 - uVar8;
            }
            uVar8 = uVar9;
            if (uVar10 <= uVar9) {
              uVar8 = uVar10;
            }
            if ((uVar8 != 0) && (sVar7 = memcmp(*(void **)param_1,pcVar6,uVar8), sVar7 != 0)) {
              return sVar7;
            }
            if (uVar10 - uVar9 != 0) {
              return uVar10 - uVar9;
            }
            if (uVar5 == 0xffffffff) {
              return 0;
            }
            if (param_2 <= uVar5) {
              return 0xffffffff;
            }
            param_3 = param_3 + (uVar5 - 1);
            do {
              param_3 = param_3 + 1;
              if (*param_3 != '/') {
                if (param_2 < uVar5) {
                    /* WARNING: Subroutine does not return */
                  __throw_out_of_range_fmt
                            ("%s: __pos (which is %zu) > __size (which is %zu)",
                             "basic_string_view::substr",uVar5,param_2);
                }
                return 0xffffffff;
              }
              uVar5 = uVar5 + 1;
            } while (uVar5 < param_2);
            return 0xffffffff;
          }
          uVar8 = uVar8 + 1;
          pcVar6 = pcVar6 + 1;
        } while (uVar8 < param_2);
      }
      if (uVar5 == 0 && param_2 != 0) {
        return *(size_t *)(*(int *)param_1 + -0xc);
      }
      return 1;
    }
    uVar5 = 0;
    if ((*(uint *)(param_1 + 4) & 3) != 0) {
      uVar5 = 0;
      puVar3 = (undefined4 *)0x0;
      puVar4 = (undefined4 *)0x0;
      goto LAB_41d35f6a;
    }
LAB_41d360f6:
    puVar3 = (undefined4 *)_List::begin((_List *)(param_1 + 4));
    puVar4 = (undefined4 *)_List::end((_List *)(param_1 + 4));
    for (; puVar3 != puVar4; puVar3 = puVar3 + 3) {
      if ((puVar3[1] & 3) == 3) {
        if (uVar5 == 0xffffffff) goto LAB_41d3607a;
        goto LAB_41d35f6a;
      }
    }
  }
  if (uVar5 == 0xffffffff) {
    return 0;
  }
LAB_41d35f6a:
  if (uVar5 < param_2) {
    pcVar6 = param_3 + uVar5;
    uVar8 = uVar5;
    do {
      if (*pcVar6 != '/') {
        if (uVar8 < param_2) {
          pvVar2 = memchr(pcVar6,0x2f,param_2 - uVar8);
          uVar5 = (int)pvVar2 - (int)param_3;
          if (pvVar2 == (void *)0x0) goto LAB_41d36164;
        }
        else {
LAB_41d36164:
          uVar5 = 0xffffffff;
        }
        if (param_2 < uVar8) {
                    /* WARNING: Subroutine does not return */
          __throw_out_of_range_fmt
                    ("%s: __pos (which is %zu) > __size (which is %zu)","basic_string_view::substr",
                     uVar8,param_2);
        }
        uVar9 = param_2 - uVar8;
        if (uVar5 - uVar8 <= param_2 - uVar8) {
          uVar9 = uVar5 - uVar8;
        }
        goto LAB_41d35fb6;
      }
      uVar8 = uVar8 + 1;
      pcVar6 = pcVar6 + 1;
    } while (uVar8 < param_2);
  }
  if (uVar5 != 0 || param_2 == 0) {
LAB_41d3607a:
    if (puVar3 == puVar4) {
      return 0;
    }
    return 1;
  }
  pcVar6 = param_3 + param_2;
  uVar9 = 0;
  uVar5 = 0xffffffff;
LAB_41d35fb6:
  if (puVar3 == puVar4) {
    iVar1 = 1;
LAB_41d36212:
    return -iVar1;
  }
  iVar1 = 1;
LAB_41d35fcc:
  do {
    uVar10 = *(uint *)((int)*puVar3 + -0xc);
    uVar8 = uVar10;
    if (uVar9 <= uVar10) {
      uVar8 = uVar9;
    }
    if ((uVar8 != 0) && (sVar7 = memcmp((void *)*puVar3,pcVar6,uVar8), sVar7 != 0)) {
      return sVar7;
    }
    if (uVar10 - uVar9 != 0) {
      return uVar10 - uVar9;
    }
    puVar3 = puVar3 + 3;
    if (uVar5 == 0xffffffff) {
      sVar7 = iVar1 + 1;
      if (puVar3 == puVar4) {
        sVar7 = 0;
      }
      return sVar7;
    }
    if (uVar5 < param_2) {
      pcVar6 = param_3 + uVar5;
      uVar8 = uVar5;
      do {
        if (*pcVar6 != '/') {
          if ((uVar8 < param_2) &&
             (pvVar2 = memchr(pcVar6,0x2f,param_2 - uVar8), pvVar2 != (void *)0x0)) {
            uVar5 = (int)pvVar2 - (int)param_3;
          }
          else {
            uVar5 = 0xffffffff;
          }
          if (param_2 < uVar8) {
                    /* WARNING: Subroutine does not return */
            __throw_out_of_range_fmt
                      ("%s: __pos (which is %zu) > __size (which is %zu)",
                       "basic_string_view::substr",uVar8,param_2);
          }
          iVar1 = iVar1 + 1;
          uVar9 = param_2 - uVar8;
          if (uVar5 - uVar8 <= param_2 - uVar8) {
            uVar9 = uVar5 - uVar8;
          }
          if (puVar3 == puVar4) goto LAB_41d36212;
          goto LAB_41d35fcc;
        }
        uVar8 = uVar8 + 1;
        pcVar6 = pcVar6 + 1;
      } while (uVar8 < param_2);
    }
    iVar1 = iVar1 + 1;
    if (puVar3 == puVar4) goto LAB_41d36212;
    uVar5 = 0xffffffff;
    uVar9 = 0;
    pcVar6 = param_3 + param_2;
  } while( true );
}
