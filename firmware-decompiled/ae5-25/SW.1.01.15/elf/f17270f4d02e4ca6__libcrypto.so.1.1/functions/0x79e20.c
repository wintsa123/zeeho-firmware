// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_000790d8、FUN_000a5114、FUN_000795c4、VectorShiftRight、FUN_000791d0，使用字符串 "<NULL>"，并访问全局量 LAB_00079e5c，按多分支选择处理路径。
// 名称：FUN_00079e20
// 地址：0x79e20
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00079e20(undefined4 param_1,int param_2,uint *param_3,int *param_4,uint *param_5,byte *param_6,
            uint *param_7)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  bool bVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  uint local_48;
  uint local_44;
  uint local_40;
  int local_38;
  uint local_2c [2];

  uVar2 = 0;
  pbVar12 = param_6 + 1;
  uVar9 = (uint)*param_6;
  local_40 = 0;
  local_2c[0] = 0;
  local_44 = 0xffffffff;
  local_48 = 0;
switchD_00079f96_caseD_4d:
  if (uVar9 == 0) {
LAB_00079e5c:
    if (param_2 == 0) {
      uVar4 = *param_3;
LAB_0007a234:
      bVar15 = uVar4 - 1 < local_2c[0];
      *param_5 = (uint)bVar15;
      if (bVar15) {
        local_2c[0] = *param_3 - 1;
      }
    }
    iVar3 = FUN_000790d8(param_1,param_2,local_2c,param_3,0);
    if (iVar3 == 0) {
      return 0;
    }
    *param_4 = local_2c[0] - 1;
    return 1;
  }
  puVar6 = param_7;
  if (param_2 != 0) goto LAB_00079e8e;
  uVar4 = *param_3;
  if (local_2c[0] < uVar4) {
LAB_00079ef6:
    if (param_2 == 0) {
      param_7 = puVar6;
      puVar7 = puVar6;
      pbVar13 = pbVar12;
      pbVar14 = pbVar12;
                    /* WARNING: Could not find normalized switch variable to match jumptable */
      switch(uVar2) {
      case 3:
        goto switchD_00079e98_caseD_3;
      case 5:
        goto switchD_00079e98_caseD_5;
      case 7:
        goto switchD_00079e98_caseD_7;
      default:
        goto switchD_00079e98_default;
      }
    }
LAB_00079e8e:
    param_7 = puVar6;
    puVar7 = puVar6;
    pbVar13 = pbVar12;
    pbVar14 = pbVar12;
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch(uVar2) {
    case 3:
      goto switchD_00079e98_caseD_3;
    case 5:
      goto switchD_00079e98_caseD_5;
    case 7:
      goto switchD_00079e98_caseD_7;
    default:
      goto switchD_00079e98_default;
    }
  }
  goto LAB_0007a234;
switchD_00079e98_caseD_3:
  pbVar14 = pbVar12;
  while( true ) {
    iVar3 = FUN_000a5114(uVar9,4);
    iVar5 = uVar9 - 0x30;
    puVar6 = puVar7;
    if (iVar3 == 0) break;
    pbVar12 = pbVar14 + 1;
    uVar9 = (uint)*pbVar14;
    local_40 = local_40 * 10 + iVar5;
    if (uVar9 == 0) goto LAB_00079e5c;
    if (param_2 != 0) {
      uVar2 = 2;
      goto LAB_00079ef6;
    }
    uVar4 = *param_3;
    pbVar14 = pbVar12;
    if (uVar4 <= local_2c[0]) goto LAB_0007a234;
  }
  pbVar13 = pbVar14;
  if (uVar9 == 0x2a) {
    puVar6 = puVar7 + 1;
    local_40 = *puVar7;
    pbVar13 = pbVar14 + 1;
    uVar9 = (uint)*pbVar14;
    if (uVar9 == 0) goto LAB_00079e5c;
  }
  if ((param_2 == 0) && (uVar4 = *param_3, uVar4 <= local_2c[0])) goto LAB_0007a234;
  if (uVar9 != 0x2e) {
LAB_0007a266:
    param_7 = puVar6;
    pbVar12 = pbVar13;
    if (param_2 != 0) goto LAB_00079f80;
LAB_0007a26e:
    uVar4 = *param_3;
    if (local_2c[0] < uVar4) {
      switch(uVar9) {
      case 0x4c:
        goto switchD_0007a28a_caseD_4c;
      default:
        uVar4 = *param_3;
        pbVar14 = pbVar12;
        if (local_2c[0] < uVar4) {
switchD_00079e98_caseD_7:
                    /* WARNING: This code block may not be properly labeled as switch case */
          uVar2 = 0;
          goto LAB_0007a062;
        }
        break;
      case 0x68:
        goto switchD_0007a28a_caseD_68;
      case 0x6a:
      case 0x71:
        uVar9 = (uint)*pbVar12;
        if (uVar9 == 0) {
          uVar4 = *param_3;
        }
        else {
          pbVar14 = pbVar12 + 1;
          uVar4 = *param_3;
          if (local_2c[0] < uVar4) {
LAB_0007af52:
            puVar6 = param_7;
            switch(uVar9) {
            case 0x25:
              goto switchD_0007a06a_caseD_25;
            default:
              goto switchD_0007a06a_caseD_26;
            case 0x45:
              goto switchD_0007a6ec_caseD_45;
            case 0x47:
              goto switchD_0007a6ec_caseD_47;
            case 0x58:
              uVar2 = 4;
              goto switchD_0007a06a_caseD_58;
            case 99:
              goto switchD_0007a06a_caseD_63;
            case 100:
            case 0x69:
              goto switchD_0007af64_caseD_64;
            case 0x65:
              goto switchD_0007a06a_caseD_65;
            case 0x66:
              goto switchD_0007a06a_caseD_66;
            case 0x67:
              goto switchD_0007a06a_caseD_67;
            case 0x6e:
              goto switchD_0007a6ec_caseD_6e;
            case 0x6f:
            case 0x75:
            case 0x78:
switchD_0007af64_caseD_6f:
              local_48 = local_48 | 0x40;
              break;
            case 0x70:
              goto switchD_0007a06a_caseD_70;
            case 0x73:
              goto switchD_0007a06a_caseD_73;
            case 0x77:
              goto switchD_0007a06a_caseD_77;
            }
            goto switchD_0007a9b6_caseD_4;
          }
        }
        break;
      case 0x6c:
        goto switchD_0007a28a_caseD_6c;
      case 0x7a:
        goto switchD_0007a28a_caseD_7a;
      }
    }
    goto LAB_0007a234;
  }
  pbVar12 = pbVar13 + 1;
  uVar9 = (uint)*pbVar13;
  if (uVar9 != 0) {
    if ((param_2 != 0) || (uVar4 = *param_3, local_2c[0] < uVar4)) {
switchD_00079e98_caseD_5:
      pbVar13 = pbVar12;
      while( true ) {
        iVar3 = FUN_000a5114(uVar9,4);
        if (iVar3 == 0) break;
        local_44 = (local_44 & ~((int)local_44 >> 0x1f)) * 10 + (uVar9 - 0x30);
        pbVar12 = pbVar13 + 1;
        uVar9 = (uint)*pbVar13;
        if (uVar9 == 0) goto LAB_00079e5c;
        if (param_2 != 0) {
          uVar2 = 4;
          goto LAB_00079ef6;
        }
        uVar4 = *param_3;
        pbVar13 = pbVar12;
        if (uVar4 <= local_2c[0]) goto LAB_0007a234;
      }
      if (uVar9 != 0x2a) goto LAB_0007a266;
      param_7 = puVar6 + 1;
      local_44 = *puVar6;
      pbVar12 = pbVar13 + 1;
      uVar9 = (uint)*pbVar13;
      if (uVar9 != 0) {
        if (param_2 == 0) goto LAB_0007a26e;
LAB_00079f80:
        uVar2 = 6;
        switch(uVar9) {
        case 0x4c:
switchD_0007a28a_caseD_4c:
          pbVar14 = pbVar12 + 1;
          uVar9 = (uint)*pbVar12;
          if (uVar9 != 0) {
            if (param_2 != 0) {
LAB_0007a3e2:
              puVar6 = param_7;
              switch(uVar9) {
              case 0x25:
                goto switchD_0007a06a_caseD_25;
              default:
                goto switchD_0007a06a_caseD_26;
              case 0x45:
                goto switchD_0007a06a_caseD_45;
              case 0x47:
                goto switchD_0007a06a_caseD_47;
              case 0x58:
                goto switchD_0007a6ec_caseD_58;
              case 99:
                goto switchD_0007a06a_caseD_63;
              case 100:
              case 0x69:
                goto switchD_0007a6ec_caseD_64;
              case 0x65:
                goto switchD_0007a06a_caseD_65;
              case 0x66:
                goto switchD_0007a06a_caseD_66;
              case 0x67:
                goto switchD_0007a06a_caseD_67;
              case 0x6e:
                goto switchD_0007a06a_caseD_6e;
              case 0x6f:
              case 0x75:
              case 0x78:
                goto switchD_0007a6ec_caseD_6f;
              case 0x70:
                goto switchD_0007a06a_caseD_70;
              case 0x73:
                goto switchD_0007a06a_caseD_73;
              case 0x77:
                goto switchD_0007a06a_caseD_77;
              }
            }
            uVar4 = *param_3;
            if (local_2c[0] < uVar4) {
LAB_0007a6da:
              puVar6 = param_7;
              switch(uVar9) {
              case 0x25:
                goto switchD_0007a06a_caseD_25;
              default:
                goto switchD_0007a06a_caseD_26;
              case 0x45:
switchD_0007a6ec_caseD_45:
                local_48 = local_48 | 0x20;
                break;
              case 0x47:
switchD_0007a6ec_caseD_47:
                local_48 = local_48 | 0x20;
                goto switchD_0007a06a_caseD_67;
              case 0x58:
switchD_0007a6ec_caseD_58:
                local_48 = local_48 | 0x60;
                goto switchD_0007a9b6_caseD_2;
              case 99:
                goto switchD_0007a06a_caseD_63;
              case 100:
              case 0x69:
                goto switchD_0007a6ec_caseD_64;
              case 0x65:
                break;
              case 0x66:
                goto switchD_0007a06a_caseD_66;
              case 0x67:
                goto switchD_0007a06a_caseD_67;
              case 0x6e:
                goto switchD_0007a6ec_caseD_6e;
              case 0x6f:
              case 0x75:
              case 0x78:
switchD_0007a6ec_caseD_6f:
                local_48 = local_48 | 0x40;
                goto switchD_0007a9b6_caseD_2;
              case 0x70:
                goto switchD_0007a06a_caseD_70;
              case 0x73:
                goto switchD_0007a06a_caseD_73;
              case 0x77:
                goto switchD_0007a06a_caseD_77;
              }
              goto switchD_0007a06a_caseD_65;
            }
            goto LAB_0007a234;
          }
          goto LAB_00079e5c;
        default:
          goto switchD_00079f96_caseD_4d;
        case 0x68:
switchD_0007a28a_caseD_68:
          pbVar14 = pbVar12 + 1;
          uVar9 = (uint)*pbVar12;
          if (uVar9 != 0) {
            puVar6 = param_7;
            if (param_2 != 0) {
              switch(uVar9) {
              case 0x25:
                goto switchD_0007a06a_caseD_25;
              case 0x45:
                goto switchD_0007a06a_caseD_45;
              case 0x47:
                goto switchD_0007a06a_caseD_47;
              case 0x58:
                goto switchD_0007a56a_caseD_58;
              case 99:
                goto switchD_0007a06a_caseD_63;
              case 100:
              case 0x69:
                goto switchD_0007a56a_caseD_64;
              case 0x65:
                goto switchD_0007a06a_caseD_65;
              case 0x66:
                goto switchD_0007a06a_caseD_66;
              case 0x67:
                goto switchD_0007a06a_caseD_67;
              case 0x6e:
                goto switchD_0007a06a_caseD_6e;
              case 0x6f:
              case 0x75:
              case 0x78:
                goto switchD_0007a56a_caseD_6f;
              case 0x70:
                goto switchD_0007a06a_caseD_70;
              case 0x73:
                goto switchD_0007a06a_caseD_73;
              case 0x77:
                goto switchD_0007a06a_caseD_77;
              }
              goto switchD_0007a06a_caseD_26;
            }
            uVar4 = *param_3;
            if (local_2c[0] < uVar4) {
              switch(uVar9) {
              case 0x25:
                goto switchD_0007a06a_caseD_25;
              default:
                goto switchD_0007a06a_caseD_26;
              case 0x45:
                goto switchD_0007a6ec_caseD_45;
              case 0x47:
                goto switchD_0007a6ec_caseD_47;
              case 0x58:
switchD_0007a56a_caseD_58:
                local_48 = local_48 | 0x60;
                break;
              case 99:
                goto switchD_0007a06a_caseD_63;
              case 100:
              case 0x69:
                goto switchD_0007a56a_caseD_64;
              case 0x65:
                goto switchD_0007a06a_caseD_65;
              case 0x66:
                goto switchD_0007a06a_caseD_66;
              case 0x67:
                goto switchD_0007a06a_caseD_67;
              case 0x6e:
                goto switchD_0007a6ec_caseD_6e;
              case 0x6f:
              case 0x75:
              case 0x78:
switchD_0007a56a_caseD_6f:
                local_48 = local_48 | 0x40;
                break;
              case 0x70:
                goto switchD_0007a06a_caseD_70;
              case 0x73:
                goto switchD_0007a06a_caseD_73;
              case 0x77:
                goto switchD_0007a06a_caseD_77;
              }
              goto switchD_0007a9b6_caseD_1;
            }
            goto LAB_0007a234;
          }
          goto LAB_00079e5c;
        case 0x6a:
        case 0x71:
          uVar9 = (uint)*pbVar12;
          pbVar14 = pbVar12 + 1;
          if (uVar9 == 0) goto LAB_00079e5c;
          uVar2 = 4;
          break;
        case 0x6c:
switchD_0007a28a_caseD_6c:
          uVar9 = (uint)*pbVar12;
          if (uVar9 == 0x6c) {
            uVar9 = (uint)pbVar12[1];
            pbVar14 = pbVar12 + 2;
            if (uVar9 != 0) {
              if (param_2 != 0) {
                puVar6 = param_7;
                switch(uVar9) {
                case 0x25:
                  goto switchD_0007a06a_caseD_25;
                default:
                  goto switchD_0007a06a_caseD_26;
                case 0x45:
                  goto switchD_0007a06a_caseD_45;
                case 0x47:
                  goto switchD_0007a06a_caseD_47;
                case 0x58:
                  local_48 = local_48 | 0x60;
                  goto switchD_0007a9b6_caseD_4;
                case 99:
                  goto switchD_0007a06a_caseD_63;
                case 100:
                case 0x69:
                  goto switchD_0007af64_caseD_64;
                case 0x65:
                  goto switchD_0007a06a_caseD_65;
                case 0x66:
                  goto switchD_0007a06a_caseD_66;
                case 0x67:
                  goto switchD_0007a06a_caseD_67;
                case 0x6e:
                  goto switchD_0007a06a_caseD_6e;
                case 0x6f:
                case 0x75:
                case 0x78:
                  goto switchD_0007af64_caseD_6f;
                case 0x70:
                  goto switchD_0007a06a_caseD_70;
                case 0x73:
                  goto switchD_0007a06a_caseD_73;
                case 0x77:
                  goto switchD_0007a06a_caseD_77;
                }
              }
              uVar4 = *param_3;
              if (local_2c[0] < uVar4) goto LAB_0007af52;
              goto LAB_0007a234;
            }
          }
          else {
            pbVar14 = pbVar12 + 1;
            if (uVar9 != 0) {
              if (param_2 != 0) goto LAB_0007a3e2;
              uVar4 = *param_3;
              if (local_2c[0] < uVar4) {
                uVar2 = 2;
                break;
              }
              goto LAB_0007a234;
            }
          }
          goto LAB_00079e5c;
        case 0x7a:
switchD_0007a28a_caseD_7a:
          pbVar14 = pbVar12 + 1;
          uVar9 = (uint)*pbVar12;
          if (uVar9 == 0) goto LAB_00079e5c;
          if (param_2 == 0) {
            uVar4 = *param_3;
            if (local_2c[0] < uVar4) goto LAB_0007a6da;
            goto LAB_0007a234;
          }
          uVar2 = 5;
        }
LAB_0007a062:
        puVar6 = param_7;
        switch(uVar9) {
        case 0x25:
switchD_0007a06a_caseD_25:
          iVar3 = FUN_000790d8(param_1,param_2,local_2c,param_3,0x25);
          goto joined_r0x0007a898;
        case 0x45:
switchD_0007a06a_caseD_45:
          local_48 = local_48 | 0x20;
        case 0x65:
switchD_0007a06a_caseD_65:
          puVar8 = (undefined8 *)((int)param_7 + 7U & 0xfffffff8);
          uVar2 = 1;
          uVar16 = (undefined4)*puVar8;
LAB_0007a9e4:
          uVar17 = CONCAT44(local_44,local_40);
LAB_0007a9f2:
          param_7 = (uint *)(puVar8 + 1);
          iVar3 = FUN_000795c4(uVar16,param_1,param_2,local_2c,param_3,uVar17,local_48,uVar2);
          goto joined_r0x0007a898;
        case 0x47:
switchD_0007a06a_caseD_47:
          local_48 = local_48 | 0x20;
        case 0x67:
switchD_0007a06a_caseD_67:
          puVar8 = (undefined8 *)((int)param_7 + 7U & 0xfffffff8);
          uVar2 = 2;
          uVar16 = (undefined4)*puVar8;
          goto LAB_0007a9e4;
        case 0x58:
switchD_0007a06a_caseD_58:
          uVar9 = 0x58;
          local_48 = local_48 | 0x20;
        case 0x6f:
        case 0x75:
        case 0x78:
          local_48 = local_48 | 0x40;
          switch(uVar2) {
          case 1:
switchD_0007a9b6_caseD_1:
            puVar6 = param_7 + 1;
            uVar2 = CONCAT22((short)*param_7,(short)*param_7);
            uVar17 = VectorShiftRight(CONCAT44(uVar2,uVar2),0x30);
            break;
          default:
switchD_0007a9b6_caseD_2:
            puVar6 = param_7 + 1;
            uVar17 = VectorShiftRight(CONCAT44(*param_7,*param_7),0x20);
            break;
          case 4:
switchD_0007a9b6_caseD_4:
            puVar8 = (undefined8 *)((int)param_7 + 7U & 0xfffffff8);
            uVar17 = *puVar8;
            puVar6 = (uint *)(puVar8 + 1);
          }
          if (uVar9 == 0x6f) {
            uVar2 = 8;
          }
          else if (uVar9 == 0x75) {
            uVar2 = 10;
          }
          else {
            uVar2 = 0x10;
          }
          iVar3 = FUN_000791d0(param_1,param_2,local_2c,param_3,uVar17,uVar2,local_40,local_44,
                               local_48);
          param_7 = puVar6;
joined_r0x0007a898:
          if (iVar3 == 0) {
            return 0;
          }
          break;
        case 99:
switchD_0007a06a_caseD_63:
          iVar3 = FUN_000790d8(param_1,param_2,local_2c,param_3,*param_7);
          if (iVar3 == 0) {
            return 0;
          }
          goto LAB_0007a12c;
        case 100:
        case 0x69:
          switch(uVar2) {
          case 1:
switchD_0007a56a_caseD_64:
            puVar6 = param_7 + 1;
            uVar9 = (uint)(short)*param_7;
            uVar4 = (int)uVar9 >> 0x1f;
            break;
          default:
switchD_0007a6ec_caseD_64:
            puVar6 = param_7 + 1;
            uVar9 = *param_7;
            uVar4 = (int)uVar9 >> 0x1f;
            break;
          case 4:
switchD_0007af64_caseD_64:
            puVar7 = (uint *)((int)param_7 + 7U & 0xfffffff8);
            puVar6 = puVar7 + 2;
            uVar9 = *puVar7;
            uVar4 = puVar7[1];
          }
          iVar3 = FUN_000791d0(param_1,param_2,local_2c,param_3,uVar9,uVar4,10,local_40,local_44,
                               local_48);
          param_7 = puVar6;
          goto joined_r0x0007a898;
        case 0x66:
switchD_0007a06a_caseD_66:
          puVar8 = (undefined8 *)((int)param_7 + 7U & 0xfffffff8);
          uVar16 = (undefined4)*puVar8;
          uVar2 = 0;
          uVar17 = CONCAT44(local_44,local_40);
          goto LAB_0007a9f2;
        case 0x6e:
switchD_0007a06a_caseD_6e:
          puVar6 = param_7;
switchD_0007a6ec_caseD_6e:
          param_7 = puVar6 + 1;
          *(uint *)*puVar6 = local_2c[0];
          break;
        case 0x70:
switchD_0007a06a_caseD_70:
          iVar3 = FUN_000791d0(param_1,param_2,local_2c,param_3,*param_7,0,0x10,local_40,local_44,
                               local_48 | 8);
          if (iVar3 == 0) {
            return 0;
          }
LAB_0007a12c:
          param_7 = param_7 + 1;
          break;
        case 0x73:
switchD_0007a06a_caseD_73:
          param_7 = puVar6 + 1;
          pcVar11 = (char *)*puVar6;
          if ((int)local_44 < 0) {
            if (param_2 != 0) {
              if (pcVar11 == (char *)0x0) {
                pcVar11 = "<NULL>";
              }
              local_38 = OPENSSL_strnlen(pcVar11,0x7fffffff);
              uVar9 = local_40 - local_38;
              if (-1 < (int)(local_40 | uVar9)) {
                local_44 = 0x7fffffff;
                goto LAB_0007ad94;
              }
              if ((local_48 & 1) == 0) {
                local_44 = 0x7fffffff;
                uVar4 = 0;
                uVar9 = 0;
                goto LAB_0007ac8a;
              }
              uVar9 = 0;
              local_44 = 0x7fffffff;
              goto LAB_0007ad64;
            }
            local_44 = *param_3;
            if (pcVar11 == (char *)0x0) {
              pcVar11 = "<NULL>";
            }
            if (-1 < (int)local_44) goto LAB_0007a1a4;
            local_38 = OPENSSL_strnlen(pcVar11,0xffffffff);
            uVar9 = local_40 - local_38;
            local_40 = -((int)(uVar9 | local_40) >> 0x1f);
            if (local_40 == 0) goto LAB_0007a1d2;
            if ((local_48 & 1) != 0) {
              if (local_38 != 0) {
                local_48 = 0;
                uVar4 = 0;
                goto LAB_0007aca0;
              }
              break;
            }
            if (local_38 == 0) break;
            uVar4 = 0;
            local_48 = 0;
LAB_0007aca0:
            uVar9 = local_38 + uVar4;
            do {
              uVar4 = uVar4 + 1;
              iVar3 = FUN_000790d8(param_1,param_2,local_2c,param_3,*pcVar11);
              if (iVar3 == 0) {
                return 0;
              }
              if (uVar4 == uVar9) goto LAB_0007acfc;
              uVar10 = local_40;
              if ((int)uVar4 < (int)local_44) {
                uVar10 = local_40 | 1;
              }
              pcVar11 = pcVar11 + 1;
            } while (uVar10 != 0);
          }
          else {
            if (pcVar11 == (char *)0x0) {
              pcVar11 = "<NULL>";
            }
LAB_0007a1a4:
            local_38 = OPENSSL_strnlen(pcVar11,local_44);
            uVar9 = local_40 - local_38;
            if ((int)(local_40 | uVar9) < 0) {
              iVar3 = 0x7fffffff;
              uVar9 = 0;
            }
            else {
LAB_0007ad94:
              iVar3 = 0x7fffffff - uVar9;
            }
            if ((int)local_44 < iVar3) {
              local_44 = local_44 + uVar9;
            }
            else {
              local_44 = 0x7fffffff;
            }
LAB_0007a1d2:
            if ((int)(local_48 << 0x1f) < 0) {
LAB_0007ad64:
              local_48 = -uVar9;
              uVar4 = 0;
              if (local_38 != 0) {
                uVar4 = 0;
                goto LAB_0007ac94;
              }
            }
            else {
              if (uVar9 == 0) {
                uVar4 = 0;
              }
              else {
                uVar4 = 0;
                if (local_44 != 0) {
                  local_48 = uVar9 - local_44;
                  uVar10 = uVar9;
                  do {
                    uVar10 = uVar10 - 1;
                    iVar3 = FUN_000790d8(param_1,param_2,local_2c,param_3,0x20);
                    if (iVar3 == 0) {
                      return 0;
                    }
                    uVar4 = uVar9 - uVar10;
                    if (uVar10 == 0) {
                      uVar9 = 0;
                      goto LAB_0007ac8a;
                    }
                  } while (uVar10 != local_48);
                  goto LAB_0007acfc;
                }
              }
LAB_0007ac8a:
              if (local_38 == 0) break;
              local_48 = uVar9;
LAB_0007ac94:
              local_40 = local_44 >> 0x1f;
              if (uVar4 < local_44) goto LAB_0007aca0;
            }
LAB_0007acfc:
            if (((int)local_48 < 0) && (uVar4 < local_44)) {
              local_48 = uVar4 - local_48;
              do {
                uVar4 = uVar4 + 1;
                iVar3 = FUN_000790d8(param_1,param_2,local_2c,param_3,0x20);
                if (iVar3 == 0) {
                  return 0;
                }
              } while ((uVar4 != local_48) && (uVar4 < local_44));
            }
          }
          break;
        case 0x77:
switchD_0007a06a_caseD_77:
          pbVar14 = pbVar14 + 1;
        }
switchD_0007a06a_caseD_26:
        pbVar13 = pbVar14 + 1;
        uVar9 = (uint)*pbVar14;
        if (uVar9 != 0) {
          puVar6 = param_7;
          if (param_2 == 0) {
            uVar4 = *param_3;
            local_44 = 0xffffffff;
            local_48 = 0;
            local_40 = 0;
            if (uVar4 <= local_2c[0]) goto LAB_0007a234;
          }
          else {
            local_48 = 0;
            local_40 = 0;
            local_44 = 0xffffffff;
          }
switchD_00079e98_default:
          while (uVar9 != 0x25) {
            iVar3 = FUN_000790d8(param_1,param_2,local_2c,param_3,uVar9);
            if (iVar3 == 0) {
              return 0;
            }
            pbVar12 = pbVar13 + 1;
            uVar9 = (uint)*pbVar13;
            if (uVar9 == 0) goto LAB_00079e5c;
            if (param_2 != 0) {
              uVar2 = 0;
              goto LAB_00079ef6;
            }
            uVar4 = *param_3;
            pbVar13 = pbVar12;
            if (uVar4 <= local_2c[0]) goto LAB_0007a234;
          }
          pbVar12 = pbVar13 + 1;
          uVar9 = (uint)*pbVar13;
          if (uVar9 != 0) {
            if (param_2 == 0) goto LAB_0007a938;
            do {
              switch(uVar9) {
              case 0x20:
                bVar1 = *pbVar12;
                local_48 = local_48 | 4;
                break;
              default:
                goto switchD_0007a36c_caseD_21;
              case 0x23:
                bVar1 = *pbVar12;
                local_48 = local_48 | 8;
                goto joined_r0x0007a97c;
              case 0x2b:
                bVar1 = *pbVar12;
                local_48 = local_48 | 2;
joined_r0x0007a97c:
                uVar9 = (uint)bVar1;
                if (uVar9 != 0) goto LAB_0007a930;
                goto LAB_00079e5c;
              case 0x2d:
                bVar1 = *pbVar12;
                local_48 = local_48 | 1;
                break;
              case 0x30:
                bVar1 = *pbVar12;
                local_48 = local_48 | 0x10;
              }
              uVar9 = (uint)bVar1;
              if (uVar9 == 0) break;
LAB_0007a930:
              pbVar12 = pbVar12 + 1;
              uVar2 = 1;
              if (param_2 != 0) goto LAB_00079ef6;
LAB_0007a938:
              uVar4 = *param_3;
              if (uVar4 <= local_2c[0]) goto LAB_0007a234;
            } while( true );
          }
        }
      }
      goto LAB_00079e5c;
    }
    goto LAB_0007a234;
  }
  goto LAB_00079e5c;
switchD_0007a36c_caseD_21:
  puVar7 = puVar6;
  if ((param_2 == 0) && (uVar4 = *param_3, uVar4 <= local_2c[0])) goto LAB_0007a234;
  goto switchD_00079e98_caseD_3;
}
