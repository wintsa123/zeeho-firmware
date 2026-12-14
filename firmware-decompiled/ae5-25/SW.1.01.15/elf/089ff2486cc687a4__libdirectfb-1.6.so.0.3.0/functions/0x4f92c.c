// 功能：实现 dfb_input_dispatch：解析输入并执行相应处理流程；调用 gettimeofday、FUN_0004ee00、FUN_0004ee60、FUN_0004eaf8、CoreInputHub_DispatchEvent，操作全局量 LAB_0004f964、LAB_0004fa1c，按多分支选择处理路径，包含循环遍历。
// 名称：dfb_input_dispatch
// 地址：0x4f92c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_input_dispatch(uint param_1,undefined4 *param_2)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar10;
  int *piVar9;
  uint uVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  int local_34;
  int local_30;
  int local_2c [2];

  iVar6 = *(int *)(param_1 + 0x10);
  if (iVar6 == 0) {
    return;
  }
  if (*(int *)(iVar6 + 0xa4) == 0) {
    return;
  }
  uVar7 = *(undefined4 *)(iVar6 + 4);
  uVar4 = param_2[3];
  *param_2 = 1;
  param_2[2] = uVar7;
  if ((uVar4 & 1) == 0) {
    uVar1 = gettimeofday((timeval *)(param_2 + 4),(__timezone_ptr_t)0x0);
    uVar8 = param_2[1];
    uVar4 = param_2[3] | 1;
    param_2[3] = uVar4;
    if (uVar8 < 5) goto LAB_0004f964;
LAB_0004fa1c:
    if (uVar8 != 5) goto LAB_0004fa32;
    iVar6 = *(int *)(param_1 + 0x10);
    uVar8 = 5;
    if (-1 < (int)(uVar4 << 0x17)) {
      uVar1 = *(uint *)(iVar6 + 0x94);
      uVar8 = 5;
      goto LAB_0004fabe;
    }
LAB_0004fa28:
    *(undefined4 *)(iVar6 + 0x94) = param_2[0xc];
  }
  else {
    uVar8 = param_2[1];
    uVar1 = param_1;
    if (4 < uVar8) goto LAB_0004fa1c;
LAB_0004f964:
    if (uVar8 < 3) {
      if (1 < uVar8 - 1) goto LAB_0004fa32;
      iVar6 = *(int *)(param_1 + 0x10);
      if (*(char *)(dfb_config + 0xa8) == '\0') {
        iVar13 = *(int *)(iVar6 + 0x80);
      }
      else {
        iVar13 = *(int *)(iVar6 + 0x80);
        if ((iVar13 != 0) && ((int)(uVar4 << 0x1c) < 0)) {
          uVar1 = FUN_0004ee00(param_1,param_2,~uVar4 & 0x30);
          iVar6 = *(int *)(param_1 + 0x10);
          uVar4 = param_2[3];
          iVar13 = *(int *)(iVar6 + 0x80);
        }
        if ((param_2[7] == 0xf63d) || (param_2[8] == 0xf300)) {
          uVar4 = uVar4 | 0x30;
          param_2[6] = 0xffffffff;
          param_2[7] = 0xf637;
          param_2[8] = 0xf210;
        }
      }
      uVar11 = ~uVar4;
      bVar14 = (uVar11 & 0x40) != 0;
      uVar8 = uVar4 | 0xf8;
      param_2[3] = uVar8;
      if (bVar14) {
        uVar8 = *(uint *)(iVar6 + 0x88);
        uVar1 = *(uint *)(iVar6 + 0x8c);
      }
      uVar5 = uVar11 & 0xf8;
      if (bVar14) {
        param_2[9] = uVar8 | uVar1;
      }
      if ((uVar11 & 0x80) != 0) {
        param_2[10] = *(undefined4 *)(iVar6 + 0x90);
      }
      if (iVar13 == 0) {
        if ((int)(uVar4 << 0x1b) < 0) {
          if ((uVar11 & 0x20) != 0) {
            uVar7 = FUN_0004ee60(param_2[7],param_2[9],param_2[10]);
            uVar5 = uVar11 & 0xd8;
            param_2[8] = uVar7;
          }
LAB_0004fb60:
          uVar4 = 0;
          goto LAB_0004fb64;
        }
        if (-1 < (int)(uVar4 << 0x1a)) {
LAB_0004fe8e:
          uVar4 = uVar11 & 0x20;
          goto LAB_0004fb64;
        }
        uVar4 = uVar11 & 0x20;
        uVar7 = FUN_0004eaf8(param_2[8]);
        uVar5 = uVar11 & 0xe8;
        param_2[7] = uVar7;
LAB_0004fc9c:
        if ((int)(uVar5 << 0x1c) < 0) {
          uVar11 = 0;
LAB_0004fca6:
          param_2[6] = 0xffffffff;
          goto LAB_0004fb6a;
        }
      }
      else {
        if ((uVar4 & 8) != 0) {
          FUN_0004ee00(param_1,param_2);
          uVar4 = 0;
          uVar5 = uVar11 & 200;
          goto LAB_0004fc9c;
        }
        if ((uVar4 & 0x10) != 0) {
          if (0 < iVar13) {
            piVar3 = *(int **)(iVar6 + 0x84);
            iVar12 = 0;
            do {
              iVar12 = iVar12 + 1;
              if (param_2[7] == piVar3[2]) {
                iVar13 = *piVar3;
                param_2[6] = iVar13;
                if (iVar13 == -1) goto LAB_0004ff8e;
                FUN_0004ee00(param_1,param_2);
                uVar5 = uVar11 & 0xd0;
                if ((uVar11 & 0x10) != 0) {
                  param_2[7] = 0xf600;
                }
                goto LAB_0004fcf4;
              }
              piVar3 = piVar3 + 7;
            } while (iVar12 != iVar13);
          }
          param_2[6] = 0xffffffff;
LAB_0004ff8e:
          if ((uVar11 & 0x20) != 0) {
            uVar7 = FUN_0004ee60(param_2[7],param_2[9],param_2[10]);
            uVar5 = uVar11 & 0xd8;
            param_2[8] = uVar7;
          }
          goto LAB_0004fb60;
        }
        if (-1 < (int)(uVar4 << 0x1a)) goto LAB_0004fe8e;
        if (0 < iVar13) {
          iVar12 = 0;
          piVar3 = *(int **)(iVar6 + 0x84);
          do {
            piVar9 = piVar3 + 3;
            do {
              piVar10 = piVar9 + 1;
              if (param_2[8] == *piVar9) {
                iVar13 = *piVar3;
                param_2[6] = iVar13;
                if (iVar13 == -1) goto LAB_0004fa0a;
                FUN_0004ee00(param_1,param_2);
                uVar4 = uVar11 & 0x20;
                uVar5 = uVar11 & 0xe0;
                goto LAB_0004fb72;
              }
              piVar9 = piVar10;
            } while (piVar3 + 7 != piVar10);
            iVar12 = iVar12 + 1;
            piVar3 = piVar3 + 7;
          } while (iVar12 != iVar13);
        }
        param_2[6] = 0xffffffff;
LAB_0004fa0a:
        uVar7 = FUN_0004eaf8(param_2[8]);
        uVar5 = uVar11 & 0xd8;
        param_2[7] = uVar7;
        uVar4 = 0;
LAB_0004fb64:
        uVar11 = uVar11 & 0x10;
        if ((int)(uVar5 << 0x1c) < 0) goto LAB_0004fca6;
LAB_0004fb6a:
        if (uVar11 != 0) {
          param_2[7] = 0xf600;
        }
      }
LAB_0004fb72:
      if (uVar4 == 0) {
LAB_0004fcf4:
        uVar4 = param_2[8];
        iVar13 = param_2[1];
        if ((uVar4 & 0xffffff00) != 0xf200) goto LAB_0004fb82;
        if (iVar13 != 1) {
          switch(param_2[7]) {
          case 0xf631:
            *(uint *)(iVar6 + 0x88) = *(uint *)(iVar6 + 0x88) & 0xfffffffe;
            break;
          case 0xf632:
            *(uint *)(iVar6 + 0x8c) = *(uint *)(iVar6 + 0x8c) & 0xfffffffe;
            break;
          case 0xf633:
            *(uint *)(iVar6 + 0x88) = *(uint *)(iVar6 + 0x88) & 0xfffffffd;
            break;
          case 0xf634:
            *(uint *)(iVar6 + 0x8c) = *(uint *)(iVar6 + 0x8c) & 0xfffffffd;
            break;
          case 0xf635:
            *(uint *)(iVar6 + 0x88) = *(uint *)(iVar6 + 0x88) & 0xfffffffb;
            break;
          case 0xf636:
            if (uVar4 == 0xf208) {
              uVar8 = 0xfffffff7;
            }
            else {
              uVar8 = 0xfffffffb;
            }
            *(uint *)(iVar6 + 0x8c) = *(uint *)(iVar6 + 0x8c) & uVar8;
            break;
          case 0xf637:
            *(uint *)(iVar6 + 0x88) = *(uint *)(iVar6 + 0x88) & 0xffffffef;
            break;
          case 0xf638:
            *(uint *)(iVar6 + 0x8c) = *(uint *)(iVar6 + 0x8c) & 0xffffffef;
            break;
          case 0xf639:
            *(uint *)(iVar6 + 0x88) = *(uint *)(iVar6 + 0x88) & 0xffffffdf;
            break;
          case 0xf63a:
            *(uint *)(iVar6 + 0x8c) = *(uint *)(iVar6 + 0x8c) & 0xffffffdf;
            break;
          case 0xf63b:
            *(uint *)(iVar6 + 0x88) = *(uint *)(iVar6 + 0x88) & 0xffffffbf;
            break;
          case 0xf63c:
            *(uint *)(iVar6 + 0x8c) = *(uint *)(iVar6 + 0x8c) & 0xffffffbf;
            break;
          default:
switchD_0004fd1a_default:
            if ((int)(uVar5 << 0x19) < 0) goto LAB_0004fd3c;
            goto LAB_0004fb82;
          }
          if ((int)(uVar5 << 0x19) < 0) {
LAB_0004fd3c:
            param_2[9] = *(uint *)(iVar6 + 0x88) | *(uint *)(iVar6 + 0x8c);
            goto LAB_0004fb82;
          }
          goto LAB_0004fb88;
        }
        iVar12 = param_2[7];
        switch(iVar12) {
        case 0xf631:
          *(uint *)(iVar6 + 0x88) = *(uint *)(iVar6 + 0x88) | 1;
          break;
        case 0xf632:
          *(uint *)(iVar6 + 0x8c) = *(uint *)(iVar6 + 0x8c) | 1;
          break;
        case 0xf633:
          *(uint *)(iVar6 + 0x88) = *(uint *)(iVar6 + 0x88) | 2;
          break;
        case 0xf634:
          *(uint *)(iVar6 + 0x8c) = *(uint *)(iVar6 + 0x8c) | 2;
          break;
        case 0xf635:
          *(uint *)(iVar6 + 0x88) = *(uint *)(iVar6 + 0x88) | 4;
          break;
        case 0xf636:
          if (uVar4 == 0xf208) {
            uVar8 = 8;
          }
          else {
            uVar8 = 4;
          }
          *(uint *)(iVar6 + 0x8c) = *(uint *)(iVar6 + 0x8c) | uVar8;
          break;
        case 0xf637:
          *(uint *)(iVar6 + 0x88) = *(uint *)(iVar6 + 0x88) | 0x10;
          break;
        case 0xf638:
          *(uint *)(iVar6 + 0x8c) = *(uint *)(iVar6 + 0x8c) | 0x10;
          break;
        case 0xf639:
          *(uint *)(iVar6 + 0x88) = *(uint *)(iVar6 + 0x88) | 0x20;
          break;
        case 0xf63a:
          *(uint *)(iVar6 + 0x8c) = *(uint *)(iVar6 + 0x8c) | 0x20;
          break;
        case 0xf63b:
          *(uint *)(iVar6 + 0x88) = *(uint *)(iVar6 + 0x88) | 0x40;
          break;
        case 0xf63c:
          *(uint *)(iVar6 + 0x8c) = *(uint *)(iVar6 + 0x8c) | 0x40;
          break;
        default:
          goto switchD_0004fd1a_default;
        }
        if ((int)(uVar5 << 0x19) < 0) goto LAB_0004fd3c;
LAB_0004fdf4:
        if ((*(char *)(iVar6 + 0xa0) != '\0') || (*(int *)(iVar6 + 0x98) != iVar12)) {
          if (iVar12 == 0xf63e) {
            *(uint *)(iVar6 + 0x90) = *(uint *)(iVar6 + 0x90) ^ 2;
          }
          else if (iVar12 == 0xf63f) {
            *(uint *)(iVar6 + 0x90) = *(uint *)(iVar6 + 0x90) ^ 1;
          }
          else if (iVar12 == 0xf63d) {
            *(uint *)(iVar6 + 0x90) = *(uint *)(iVar6 + 0x90) ^ 4;
          }
        }
        iVar13 = 1;
        if ((int)(uVar5 << 0x18) < 0) {
          param_2[10] = *(undefined4 *)(iVar6 + 0x90);
        }
        *(int *)(iVar6 + 0x98) = iVar12;
        *(undefined1 *)(iVar6 + 0xa0) = 0;
      }
      else {
        iVar13 = param_2[1];
        uVar4 = 0;
        param_2[8] = 0;
LAB_0004fb82:
        if (iVar13 == 1) {
          iVar12 = param_2[7];
          goto LAB_0004fdf4;
        }
LAB_0004fb88:
        if (iVar13 == 2) {
          *(undefined1 *)(iVar6 + 0xa0) = 1;
        }
      }
      uVar8 = *(uint *)(iVar6 + 0x9c);
      if ((uVar8 & 0xffffff00) == 0xf400) {
        iVar12 = 0;
        if (uVar8 != 0xf409) {
          do {
            iVar12 = iVar12 + 1;
            if (iVar12 == 5) goto LAB_0004fbe8;
          } while (uVar8 != *(uint *)(&DAT_000bc098 + iVar12 * 8));
        }
        puVar2 = (uint *)(&DAT_000bc09c)[iVar12 * 2];
        uVar8 = *puVar2;
        while (uVar8 != 0) {
          if (uVar8 == uVar4) {
            param_2[8] = puVar2[1];
            break;
          }
          puVar2 = puVar2 + 2;
          uVar8 = *puVar2;
        }
LAB_0004fbe8:
        if ((iVar13 == 2) && ((param_2[8] & 0xffffff00) != 0xf200)) {
          *(undefined4 *)(iVar6 + 0x9c) = param_2[8];
        }
      }
      else {
        *(uint *)(iVar6 + 0x9c) = uVar4;
      }
      goto LAB_0004fa32;
    }
    if (*(char *)(dfb_config + 0x80) != '\0') {
      if (param_2[0xb] == 0) {
        param_2[0xb] = 1;
      }
      else if (param_2[0xb] == 1) {
        param_2[0xb] = 0;
      }
    }
    iVar6 = *(int *)(param_1 + 0x10);
    if ((int)(uVar4 << 0x17) < 0) goto LAB_0004fa28;
    if (uVar8 == 3) {
      uVar1 = 1 << (param_2[0xb] & 0xff) | *(uint *)(iVar6 + 0x94);
      *(uint *)(iVar6 + 0x94) = uVar1;
    }
    else {
      uVar1 = *(uint *)(iVar6 + 0x94) & ~(1 << (param_2[0xb] & 0xff));
      *(uint *)(iVar6 + 0x94) = uVar1;
    }
LAB_0004fabe:
    param_2[0xc] = uVar1;
    param_2[3] = uVar4 | 0x100;
  }
  if (((uVar8 == 5) && (uVar4 = param_2[3], (int)(uVar4 << 0x1e) < 0)) &&
     (uVar8 = param_2[0xd], uVar8 < *(uint *)(iVar6 + 0xc4))) {
    if (-1 < (int)(uVar4 << 0x13)) {
      if (*(int *)(*(int *)(iVar6 + 200) + uVar8 * 0xc) << 0x1f < 0) {
        uVar4 = uVar4 | 0x1000;
        uVar7 = *(undefined4 *)(*(int *)(iVar6 + 200) + uVar8 * 0xc + 4);
        param_2[3] = uVar4;
        param_2[0x10] = uVar7;
      }
    }
    if ((-1 < (int)(uVar4 << 0x12)) && (*(int *)(*(int *)(iVar6 + 200) + uVar8 * 0xc) << 0x1e < 0))
    {
      uVar7 = *(undefined4 *)(*(int *)(iVar6 + 200) + uVar8 * 0xc + 8);
      param_2[3] = uVar4 | 0x2000;
      param_2[0x11] = uVar7;
    }
  }
LAB_0004fa32:
  if (*(int *)(DAT_000c0c54 + 0x14) != 0) {
    CoreInputHub_DispatchEvent
              (*(int *)(DAT_000c0c54 + 0x14),*(undefined4 *)(*(int *)(param_1 + 0x10) + 4),param_2);
  }
  iVar6 = dfb_system_input_filter(param_1,param_2);
  if (iVar6 == 0) {
    if (param_2[1] == 1) {
      iVar6 = param_2[8];
      if (iVar6 == 0x1b) {
        if (param_2[9] == 0x10) {
          direct_kill(0,2);
          return;
        }
      }
      else if (iVar6 == 0xf009) {
        if ((param_2[9] == 0) && (*(int *)(dfb_config + 0xa0) != 0)) {
          uVar7 = dfb_layer_at();
          iVar6 = dfb_layer_get_active_context(uVar7,&local_34);
          if (iVar6 != 0) {
            return;
          }
          iVar6 = dfb_layer_context_get_primary_region(local_34,0,&local_30);
          if (iVar6 == 0) {
            dfb_layer_region_lock(local_30);
            iVar6 = dfb_layer_region_get_surface(local_30,local_2c);
            if (iVar6 == 0) {
              dfb_surface_dump_buffer
                        (local_2c[0],0,*(undefined4 *)(dfb_config + 0xa0),&DAT_0009d6d8);
              fusion_ref_down(local_2c[0] + 0x20,0);
            }
            dfb_layer_region_unlock(local_30);
            fusion_ref_down(local_30 + 0x20,0);
          }
          fusion_ref_down(local_34 + 0x20,0);
          return;
        }
      }
      else if ((iVar6 == 8) && (param_2[9] == 0x10)) {
        direct_trace_print_stacks();
      }
    }
    fusion_reactor_dispatch
              (*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xa4),param_2,1,&DAT_000bf624);
  }
  return;
}
