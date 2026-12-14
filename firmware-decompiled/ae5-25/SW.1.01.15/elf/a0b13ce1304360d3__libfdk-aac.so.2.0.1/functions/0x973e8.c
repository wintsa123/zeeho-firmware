// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a184、FUN_00099f5c、FUN_0009a1c8、FUN_0009a1a4、FUN_00099df8，操作全局量 LAB_00097444、LAB_0009754a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000973e8
// 地址：0x973e8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000973e8(uint *param_1,uint *param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  byte bVar7;
  uint uVar8;
  uint local_30;

  if (param_4 == 0) {
    uVar5 = 0x18;
  }
  else {
    uVar5 = 0x28;
  }
  if (param_2 == (uint *)0x0 || param_1 == (uint *)0x0) {
    return 5;
  }
  if (param_3 < uVar5) {
    return 0xb;
  }
  if (param_2[9] == 0) {
    FUN_0009a184(param_2 + 2,param_2[1]);
  }
  else if (param_2[1] != 0) {
    FUN_00099f5c(param_2 + 2,*param_2);
  }
  puVar6 = param_2 + 2;
  *param_2 = 0;
  param_2[1] = 0;
  uVar5 = FUN_0009a1c8(puVar6);
  if (uVar5 < param_3) {
    return 0xb;
  }
  if (param_4 == 0) {
LAB_00097444:
    local_30 = param_2[1];
  }
  else {
    local_30 = param_2[1];
    if (local_30 < 0x11) {
      uVar5 = param_2[9];
      if (uVar5 == 0) {
        FUN_0009a184(puVar6);
        uVar5 = param_2[9];
      }
      else if (local_30 != 0) goto LAB_0009754a;
LAB_00097556:
      *param_2 = 0;
      param_2[1] = 0;
      FUN_0009a1a4(puVar6,0x10,uVar5 & 0xff);
      goto LAB_00097444;
    }
    if (param_2[9] != 0) {
LAB_0009754a:
      FUN_00099f5c(puVar6,*param_2,local_30);
      uVar5 = param_2[9];
      goto LAB_00097556;
    }
    local_30 = local_30 - 0x10;
    param_2[1] = local_30;
  }
  uVar5 = 8 - local_30;
  if ((int)uVar5 < 1) {
    uVar5 = *param_2;
    uVar8 = 0;
  }
  else {
    if (uVar5 == 0x20) {
      uVar8 = 0;
    }
    else {
      uVar8 = *param_2 << (uVar5 & 0xff);
    }
    uVar5 = FUN_00099df8(puVar6);
    local_30 = param_2[1] + 0x20;
    *param_2 = uVar5;
  }
  uVar4 = local_30 - 8;
  param_2[1] = uVar4;
  if (((uVar5 >> (uVar4 & 0xff) | uVar8) & 0xff) != 0xbc) {
    return 0xb;
  }
  if (uVar4 < 5) {
    uVar8 = param_2[9];
    if (uVar8 == 0) {
      FUN_0009a184(puVar6);
      uVar8 = param_2[9];
    }
    else if (uVar4 != 0) goto LAB_00097496;
LAB_00097582:
    *param_2 = 0;
    param_2[1] = 0;
    FUN_0009a1a4(puVar6,4,uVar8 & 0xff);
    local_30 = param_2[1];
  }
  else {
    if (param_2[9] != 0) {
LAB_00097496:
      FUN_00099f5c(puVar6,uVar5,uVar4);
      uVar8 = param_2[9];
      goto LAB_00097582;
    }
    local_30 = local_30 - 0xc;
    param_2[1] = local_30;
  }
  if (param_4 == 0) {
    uVar5 = param_2[9];
    uVar8 = 0;
    if (2 < local_30) {
      if (uVar5 != 0) {
LAB_000975aa:
        FUN_00099f5c(puVar6,*param_2,local_30);
        uVar5 = param_2[9];
        goto LAB_000975b6;
      }
      local_30 = local_30 - 3;
      param_2[1] = local_30;
      *(byte *)(param_1 + 3) = (byte)(*param_2 >> (local_30 & 0xff)) & 1;
      if (local_30 < 5) {
LAB_00097a7c:
        FUN_0009a184(puVar6,local_30,0);
        uVar5 = param_2[9];
        goto LAB_000975f8;
      }
LAB_00097940:
      uVar2 = *param_2;
      local_30 = local_30 - 5;
      param_2[1] = local_30;
      uVar4 = uVar2 >> (local_30 & 0xff);
LAB_00097622:
      uVar4 = uVar4 & 1;
      if (local_30 != 0) goto LAB_0009762a;
      uVar2 = FUN_00099df8(puVar6);
      local_30 = 0x1f;
      *param_2 = uVar2;
      uVar2 = uVar2 >> 0x1f;
      uVar5 = 0;
LAB_00097642:
      uVar3 = *param_2;
      goto LAB_00097644;
    }
    if (uVar5 == 0) {
      FUN_0009a184(puVar6,local_30,0);
      uVar5 = param_2[9];
    }
    else if (local_30 != 0) goto LAB_000975aa;
LAB_000975b6:
    *param_2 = 0;
    param_2[1] = 0;
    FUN_0009a1a4(puVar6,2,uVar5 & 0xff);
    if (param_2[1] == 0) {
      uVar4 = FUN_00099df8(puVar6);
      local_30 = 0x1f;
      uVar5 = param_2[9];
      param_2[1] = 0x1f;
      *param_2 = uVar4;
      *(byte *)(param_1 + 3) = (byte)(uVar4 >> 0x1f);
LAB_000975e6:
      if (uVar5 == 0) goto LAB_00097940;
    }
    else {
      local_30 = param_2[1] - 1;
      uVar5 = param_2[9];
      param_2[1] = local_30;
      *(byte *)(param_1 + 3) = (byte)(*param_2 >> (local_30 & 0xff)) & 1;
      if (4 < local_30) goto LAB_000975e6;
      if (uVar5 == 0) goto LAB_00097a7c;
      if (local_30 == 0) goto LAB_000975f8;
    }
    FUN_00099f5c(puVar6,*param_2,local_30);
    uVar5 = param_2[9];
LAB_000975f8:
    *param_2 = 0;
    param_2[1] = 0;
    FUN_0009a1a4(puVar6,4,uVar5 & 0xff);
    if (param_2[1] != 0) {
      uVar2 = *param_2;
      local_30 = param_2[1] - 1;
      param_2[1] = local_30;
      uVar4 = uVar2 >> (local_30 & 0xff);
      goto LAB_00097622;
    }
    local_30 = 0x1f;
    uVar2 = FUN_00099df8(puVar6);
    uVar4 = uVar2 >> 0x1f;
    *param_2 = uVar2;
LAB_0009762a:
    local_30 = local_30 - 1;
    uVar5 = 0;
    param_2[1] = local_30;
    uVar2 = uVar2 >> (local_30 & 0xff) & 1;
LAB_0009763c:
    if (local_30 != 0) goto LAB_00097642;
    uVar3 = FUN_00099df8(puVar6);
    local_30 = 0x1f;
    *param_2 = uVar3;
    param_2[1] = 0x1f;
    if ((int)uVar3 < 0) {
      uVar8 = uVar8 + 0x10;
      goto LAB_00097658;
    }
LAB_0009765a:
    local_30 = local_30 - 1;
    param_2[1] = local_30;
    if ((int)((uVar3 >> (local_30 & 0xff)) << 0x1f) < 0) {
      uVar8 = uVar8 + 0x10;
    }
    if (local_30 != 0) {
LAB_0009766e:
      uVar3 = *param_2;
      goto LAB_00097670;
    }
    uVar3 = FUN_00099df8(puVar6);
    local_30 = 0x1f;
    param_2[1] = 0x1f;
    *param_2 = uVar3;
    uVar3 = uVar3 >> 0x1f;
  }
  else {
    if ((int)(4 - local_30) < 1) {
      uVar5 = *param_2;
    }
    else {
      uVar5 = FUN_00099df8(puVar6);
      local_30 = param_2[1] + 0x20;
      *param_2 = uVar5;
    }
    param_2[1] = local_30 - 4;
    if (local_30 - 4 != 0) {
      uVar8 = local_30 - 5;
      param_2[1] = uVar8;
      if ((uVar5 >> (uVar8 & 0xff) & 1) == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = 0x18;
      }
      if (uVar8 == 0) {
        uVar8 = FUN_00099df8(puVar6);
        *param_2 = uVar8;
        param_2[1] = 0x1f;
        if ((int)uVar8 < 0) {
          uVar5 = uVar5 + 8;
          local_30 = 0x1f;
          goto LAB_0009785e;
        }
        local_30 = 0x1f;
        goto LAB_00097860;
      }
      local_30 = local_30 - 6;
      param_2[1] = local_30;
      if ((int)((*param_2 >> (local_30 & 0xff)) << 0x1f) < 0) goto LAB_00097a6e;
      if (local_30 != 0) goto LAB_0009785e;
LAB_00097aa6:
      uVar8 = FUN_00099df8(puVar6);
      *param_2 = uVar8;
      if ((int)uVar8 < 0) {
        uVar5 = uVar5 + 8;
        uVar4 = (uVar8 & 0x7fffffff) >> 0x1e;
        local_30 = 0x1e;
        goto LAB_00097896;
      }
      local_30 = 0x1d;
      uVar4 = uVar8 >> 0x1e;
      param_2[1] = 0x1d;
      if ((int)(uVar8 << 2) < 0) goto LAB_00097a54;
LAB_000978ae:
      uVar2 = 0;
      uVar8 = 0;
      goto LAB_0009763c;
    }
    uVar8 = FUN_00099df8(puVar6);
    *param_2 = uVar8;
    param_2[1] = 0x1f;
    if ((int)uVar8 < 0) {
      local_30 = 0x1e;
      uVar5 = 0x18;
      param_2[1] = 0x1e;
      if (uVar8 >> 0x1e != 2) {
LAB_00097a6e:
        uVar5 = uVar5 + 8;
        if (local_30 == 0) goto LAB_00097aa6;
      }
    }
    else {
      local_30 = 0x1e;
      uVar5 = (uVar8 & 0x7fffffff) >> 0x1e;
      param_2[1] = 0x1e;
      if ((int)(uVar8 << 1) < 0) {
        uVar5 = 0;
        goto LAB_00097a6e;
      }
    }
LAB_0009785e:
    uVar8 = *param_2;
LAB_00097860:
    uVar4 = local_30 - 1;
    param_2[1] = uVar4;
    if ((int)((uVar8 >> (uVar4 & 0xff)) << 0x1f) < 0) {
      uVar5 = uVar5 + 8;
    }
    if (uVar4 == 0) {
      uVar3 = FUN_00099df8(puVar6);
      local_30 = 0x1e;
      param_2[1] = 0x1e;
      uVar4 = uVar3 >> 0x1f;
      *param_2 = uVar3;
      uVar8 = 0;
      uVar2 = 0;
      if ((int)(uVar3 << 1) < 0) {
LAB_00097a54:
        uVar2 = 0;
        uVar8 = 0x10;
      }
      goto LAB_00097642;
    }
    uVar8 = *param_2;
    local_30 = local_30 - 2;
    param_2[1] = local_30;
    uVar4 = uVar8 >> (local_30 & 0xff) & 1;
    if (local_30 != 0) {
LAB_00097896:
      local_30 = local_30 - 1;
      param_2[1] = local_30;
      if (-1 < (int)((uVar8 >> (local_30 & 0xff)) << 0x1f)) goto LAB_000978ae;
      uVar2 = 0;
      uVar8 = 0x10;
      goto LAB_0009763c;
    }
    uVar3 = FUN_00099df8(puVar6);
    local_30 = 0x1f;
    *param_2 = uVar3;
    param_2[1] = 0x1f;
    if (-1 < (int)uVar3) {
      uVar8 = 0;
      uVar2 = 0;
      goto LAB_00097642;
    }
    uVar8 = 0x10;
    uVar2 = 0;
LAB_00097644:
    local_30 = local_30 - 1;
    param_2[1] = local_30;
    if ((int)((uVar3 >> (local_30 & 0xff)) << 0x1f) < 0) {
      uVar8 = uVar8 + 0x10;
    }
    if (local_30 != 0) {
LAB_00097658:
      uVar3 = *param_2;
      goto LAB_0009765a;
    }
    uVar3 = FUN_00099df8(puVar6);
    local_30 = 0x1f;
    *param_2 = uVar3;
    param_2[1] = 0x1f;
    if ((int)uVar3 < 0) {
      uVar8 = uVar8 + 0x10;
      goto LAB_0009766e;
    }
LAB_00097670:
    local_30 = local_30 - 1;
    param_2[1] = local_30;
    uVar3 = uVar3 >> (local_30 & 0xff) & 1;
  }
  if (uVar3 != 0) {
    uVar8 = uVar8 + 0x10;
  }
  uVar3 = param_2[9];
  if (uVar5 < local_30) {
    if (uVar3 != 0) {
LAB_0009768e:
      FUN_00099f5c(puVar6,*param_2,local_30);
      uVar3 = param_2[9];
      goto LAB_0009769a;
    }
    local_30 = local_30 - uVar5;
    param_2[1] = local_30;
    if (uVar4 != 0) {
LAB_000976b8:
      uVar5 = *param_2;
      uVar3 = local_30 - 1;
      param_2[1] = uVar3;
      if ((int)((uVar5 >> (uVar3 & 0xff)) << 0x1f) < 0) {
        uVar3 = 3 - uVar3;
        if ((int)uVar3 < 1) {
          uVar3 = local_30 - 4;
          bVar7 = 0;
        }
        else {
          if (uVar3 == 0x20) {
            bVar7 = 0;
          }
          else {
            bVar7 = (byte)(uVar5 << (uVar3 & 0xff));
          }
          uVar5 = FUN_00099df8(puVar6);
          uVar3 = param_2[1] + 0x1d;
          *param_2 = uVar5;
        }
        goto LAB_00097a26;
      }
      if (0 < (int)(3 - uVar3)) {
        uVar5 = FUN_00099df8(puVar6);
        uVar3 = param_2[1] + 0x20;
        *param_2 = uVar5;
      }
LAB_000976dc:
      uVar4 = 0;
      uVar3 = uVar3 - 3;
      param_2[1] = uVar3;
      goto LAB_000976e8;
    }
    if (local_30 <= uVar8) goto LAB_00097960;
LAB_000977ee:
    local_30 = local_30 - uVar8;
    param_2[1] = local_30;
    if (uVar2 != 0) {
LAB_000978be:
      param_2[1] = local_30 - 1;
      if (local_30 - 1 == 0) {
        uVar5 = FUN_00099df8(puVar6);
        local_30 = 0x1d;
        uVar2 = uVar5 >> 0x1f;
        uVar8 = (uVar5 & 0x7fffffff) >> 0x1e;
        uVar3 = (uVar5 & 0x3fffffff) >> 0x1d;
        *param_2 = uVar5;
LAB_00097c5a:
        local_30 = local_30 - 4;
        goto LAB_00097afa;
      }
      uVar5 = *param_2;
      uVar8 = local_30 - 2;
      param_2[1] = uVar8;
      uVar2 = uVar5 >> (uVar8 & 0xff) & 1;
      if (uVar8 == 0) {
        uVar5 = FUN_00099df8(puVar6);
        local_30 = 0x1e;
        uVar8 = uVar5 >> 0x1f;
        uVar3 = (uVar5 & 0x7fffffff) >> 0x1e;
        *param_2 = uVar5;
        goto LAB_00097c5a;
      }
      local_30 = local_30 - 3;
      param_2[1] = local_30;
      uVar8 = uVar5 >> (local_30 & 0xff) & 1;
      if (local_30 != 0) goto LAB_00097ad8;
      uVar5 = FUN_00099df8(puVar6);
      local_30 = 0x1b;
      param_2[1] = 0x1b;
      uVar3 = uVar5 >> 0x1f;
      *param_2 = uVar5;
      bVar7 = 0;
      if (uVar2 != 0) goto LAB_00097bd0;
      if (uVar8 != 0) goto LAB_00097c5e;
LAB_00097916:
      if (uVar3 == 0) {
        uVar5 = param_2[9];
      }
      else {
        uVar5 = 4 - local_30;
        if ((int)uVar5 < 1) {
          uVar5 = *param_2;
          bVar7 = 0;
        }
        else {
          if (uVar5 == 0x20) {
            bVar7 = 0;
          }
          else {
            bVar7 = (byte)(*param_2 << (uVar5 & 0xff));
          }
          uVar5 = FUN_00099df8(puVar6);
          local_30 = param_2[1] + 0x20;
          *param_2 = uVar5;
        }
        local_30 = local_30 - 4;
        param_2[1] = local_30;
        *(byte *)(param_1 + 2) = ((byte)(uVar5 >> (local_30 & 0xff)) | bVar7) & 0xf;
        if (0 < (int)(4 - local_30)) {
          uVar5 = FUN_00099df8(puVar6);
          local_30 = param_2[1] + 0x20;
          *param_2 = uVar5;
        }
        uVar5 = param_2[9];
        uVar4 = uVar4 | 0x10;
        local_30 = local_30 - 4;
        param_2[1] = local_30;
      }
      goto LAB_000974f8;
    }
  }
  else {
    if (uVar3 == 0) {
      FUN_0009a184(puVar6);
      uVar3 = param_2[9];
    }
    else if (local_30 != 0) goto LAB_0009768e;
LAB_0009769a:
    *param_2 = 0;
    param_2[1] = 0;
    FUN_0009a1a4(puVar6,uVar5,uVar3 & 0xff);
    local_30 = param_2[1];
    if (uVar4 == 0) {
LAB_0009778a:
      uVar5 = param_2[9];
    }
    else {
      if (local_30 != 0) goto LAB_000976b8;
      uVar5 = FUN_00099df8(puVar6);
      uVar3 = 0x1f;
      *param_2 = uVar5;
      param_2[1] = 0x1f;
      if (-1 < (int)uVar5) goto LAB_000976dc;
      uVar3 = 0x1c;
      bVar7 = 0;
LAB_00097a26:
      param_2[1] = uVar3;
      uVar4 = 2;
      *(byte *)(param_1 + 1) = ((byte)(uVar5 >> (uVar3 & 0xff)) | bVar7) & 7;
LAB_000976e8:
      if (uVar3 == 0) {
        uVar5 = FUN_00099df8(puVar6);
        local_30 = 0x1f;
        *param_2 = uVar5;
        param_2[1] = 0x1f;
        if ((int)uVar5 < 0) {
          local_30 = 0x1c;
          bVar7 = 0;
          goto LAB_00097774;
        }
      }
      else {
        uVar5 = *param_2;
        local_30 = uVar3 - 1;
        param_2[1] = local_30;
        if ((int)((uVar5 >> (local_30 & 0xff)) << 0x1f) < 0) {
          local_30 = 3 - local_30;
          if ((int)local_30 < 1) {
            local_30 = uVar3 - 4;
            bVar7 = 0;
          }
          else {
            if (local_30 == 0x20) {
              bVar7 = 0;
            }
            else {
              bVar7 = (byte)(uVar5 << (local_30 & 0xff));
            }
            uVar5 = FUN_00099df8(puVar6);
            local_30 = param_2[1] + 0x1d;
            *param_2 = uVar5;
          }
LAB_00097774:
          uVar4 = uVar4 | 4;
          param_2[1] = local_30;
          *(byte *)((int)param_1 + 5) = ((byte)(uVar5 >> (local_30 & 0xff)) | bVar7) & 7;
          goto LAB_0009778a;
        }
        if (0 < (int)(3 - local_30)) {
          uVar5 = FUN_00099df8(puVar6);
          local_30 = param_2[1] + 0x20;
          *param_2 = uVar5;
        }
      }
      uVar5 = param_2[9];
      local_30 = local_30 - 3;
      param_2[1] = local_30;
    }
    if (uVar8 < local_30) {
      if (uVar5 == 0) goto LAB_000977ee;
LAB_00097722:
      FUN_00099f5c(puVar6,*param_2,local_30);
      uVar5 = param_2[9];
    }
    else if (uVar5 == 0) {
LAB_00097960:
      FUN_0009a184(puVar6,local_30,0);
      uVar5 = param_2[9];
    }
    else if (local_30 != 0) goto LAB_00097722;
    *param_2 = 0;
    param_2[1] = 0;
    FUN_0009a1a4(puVar6,uVar8,uVar5 & 0xff);
    if (uVar2 != 0) {
      local_30 = param_2[1];
      if (local_30 != 0) goto LAB_000978be;
      local_30 = 0x1d;
      uVar5 = FUN_00099df8(puVar6);
      uVar2 = (uVar5 & 0x7fffffff) >> 0x1e;
      uVar8 = (uVar5 & 0x3fffffff) >> 0x1d;
      *param_2 = uVar5;
LAB_00097ad8:
      local_30 = local_30 - 1;
      param_2[1] = local_30;
      uVar3 = uVar5 >> (local_30 & 0xff) & 1;
      if ((int)(4 - local_30) < 1) goto LAB_00097c5a;
      uVar5 = FUN_00099df8(puVar6);
      local_30 = param_2[1] + 0x1c;
      *param_2 = uVar5;
LAB_00097afa:
      param_2[1] = local_30;
      if (uVar2 != 0) {
        uVar2 = 3 - local_30;
        if ((int)uVar2 < 1) {
          bVar7 = 0;
        }
        else {
          if (uVar2 == 0x20) {
            bVar7 = 0;
          }
          else {
            bVar7 = (byte)(uVar5 << (uVar2 & 0xff));
          }
          uVar5 = FUN_00099df8(puVar6);
          local_30 = param_2[1] + 0x20;
          *param_2 = uVar5;
        }
LAB_00097bd0:
        local_30 = local_30 - 3;
        param_2[1] = local_30;
        uVar2 = 3 - local_30;
        *(byte *)((int)param_1 + 6) = ((byte)(uVar5 >> (local_30 & 0xff)) | bVar7) & 7;
        if ((int)uVar2 < 1) {
          bVar7 = 0;
        }
        else {
          if (uVar2 == 0x20) {
            bVar7 = 0;
          }
          else {
            bVar7 = (byte)(uVar5 << (uVar2 & 0xff));
          }
          uVar5 = FUN_00099df8(puVar6);
          local_30 = param_2[1] + 0x20;
          *param_2 = uVar5;
        }
        local_30 = local_30 - 3;
        param_2[1] = local_30;
        *(byte *)((int)param_1 + 7) = (bVar7 | (byte)(uVar5 >> (local_30 & 0xff))) & 7;
        if (0 < (int)(2 - local_30)) {
          uVar5 = FUN_00099df8(puVar6);
          local_30 = param_2[1] + 0x20;
          *param_2 = uVar5;
        }
        local_30 = local_30 - 2;
        uVar4 = uVar4 | 8;
        param_2[1] = local_30;
      }
      if (uVar8 == 0) goto LAB_00097916;
      uVar5 = 7 - local_30;
      if ((int)uVar5 < 1) {
LAB_00097c5e:
        uVar5 = *param_2;
        bVar7 = 0;
      }
      else {
        if (uVar5 == 0x20) {
          bVar7 = 0;
        }
        else {
          bVar7 = (byte)(*param_2 << (uVar5 & 0xff));
        }
        uVar5 = FUN_00099df8(puVar6);
        local_30 = param_2[1] + 0x20;
        *param_2 = uVar5;
      }
      uVar8 = local_30 - 7;
      param_2[1] = uVar8;
      *(byte *)((int)param_1 + 10) = ((byte)(uVar5 >> (uVar8 & 0xff)) | bVar7) & 0x7f;
      if (uVar8 == 0) {
        uVar5 = FUN_00099df8(puVar6);
        uVar8 = 0x1f;
        *param_2 = uVar5;
        *(byte *)((int)param_1 + 9) = (byte)(uVar5 >> 0x18) & 0x7f;
LAB_00097b9c:
        local_30 = uVar8 - 8;
        param_2[1] = local_30;
      }
      else {
        uVar8 = local_30 - 8;
        param_2[1] = uVar8;
        uVar2 = 7 - uVar8;
        if ((int)uVar2 < 1) {
          local_30 = local_30 - 0xf;
          bVar7 = 0;
        }
        else {
          if (uVar2 == 0x20) {
            bVar7 = 0;
          }
          else {
            bVar7 = (byte)(uVar5 << (uVar2 & 0xff));
          }
          uVar5 = FUN_00099df8(puVar6);
          uVar8 = param_2[1] + 0x20;
          local_30 = param_2[1] + 0x19;
          *param_2 = uVar5;
        }
        param_2[1] = local_30;
        *(byte *)((int)param_1 + 9) = ((byte)(uVar5 >> (local_30 & 0xff)) | bVar7) & 0x7f;
        if (local_30 != 0) goto LAB_00097b9c;
        uVar5 = FUN_00099df8(puVar6);
        local_30 = 0x1f;
        *param_2 = uVar5;
        param_2[1] = 0x1f;
      }
      uVar4 = uVar4 | 0x20;
      goto LAB_00097916;
    }
    uVar5 = param_2[9];
    local_30 = param_2[1];
LAB_000974f8:
    if (uVar5 != 0) {
      if (local_30 != 0) {
        FUN_00099f5c(puVar6,*param_2,local_30);
      }
      goto LAB_00097504;
    }
  }
  FUN_0009a184(puVar6,local_30,0);
LAB_00097504:
  *param_2 = 0;
  param_2[1] = 0;
  iVar1 = FUN_0009a1c8(puVar6);
  if (iVar1 < 0) {
    return 0xb;
  }
  if (uVar4 != 0) {
    param_1[4] = 0;
    *param_1 = *param_1 | uVar4;
  }
  return 0;
}
