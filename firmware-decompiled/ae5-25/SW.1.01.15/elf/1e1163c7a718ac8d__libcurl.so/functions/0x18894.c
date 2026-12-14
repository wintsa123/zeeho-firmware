// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00018314、curl_strequal、FUN_000183cc、FUN_0001843c，使用字符串 "clear"，并访问全局量 LAB_0001891a，根据条件分支处理。
// 名称：FUN_00018894
// 地址：0x18894
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00018894(undefined4 param_1,int param_2,byte *param_3,undefined4 param_4,undefined4 *param_5,
            ushort param_6)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  time_t tVar6;
  byte *pbVar7;
  byte bVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined *puVar13;
  size_t __n;
  bool bVar14;
  bool bVar15;
  int local_27c;
  undefined4 *local_274;
  uint local_268;
  byte *local_25c;
  byte *local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined2 local_24c;
  undefined1 local_248 [32];
  undefined4 local_228;
  undefined1 auStack_224 [512];

  local_228 = 0;
  uVar11 = (uint)param_6;
  local_25c = param_3;
  memset(auStack_224,0,0x1fc);
  local_254 = 0;
  local_250 = 0;
  local_24c = 0;
  iVar2 = FUN_00018314(&local_25c,&local_254,10);
  if (iVar2 == 0) {
    iVar2 = curl_strequal(&local_254,"clear");
    if (iVar2 != 0) {
      FUN_000183cc(param_2,param_4,param_5,uVar11);
      return 0;
    }
    uVar12 = (uint)*local_25c;
    local_27c = 0;
    local_268 = uVar11;
LAB_0001891a:
    if ((uVar12 == 0x3d) && (iVar2 = FUN_0001843c(&local_254), local_25c[1] == 0x22)) {
      pbVar7 = local_25c + 2;
      uVar12 = (uint)local_25c[2];
      local_25c = pbVar7;
      if (uVar12 == 0x3a) {
        local_274 = param_5;
        bVar14 = true;
LAB_0001894a:
        pbVar7 = local_25c + 1;
        if (local_25c[1] - 0x30 < 10) {
          local_25c = pbVar7;
          uVar5 = strtoul((char *)pbVar7,(char **)&local_258,10);
          if (((uVar5 - 1 < 0xffff) && (local_258 != local_25c)) && (*local_258 == 0x22)) {
            local_268 = FUN_00050620();
            local_25c = local_258;
            goto LAB_0001896a;
          }
        }
        else {
          local_25c = pbVar7;
          local_258 = pbVar7;
        }
        FUN_00020e30(param_1,"Unknown alt-svc port number, ignoring.");
        bVar14 = false;
      }
      else {
        if (uVar12 == 0) {
LAB_00018c04:
          FUN_00020e30(param_1,"Excessive alt-svc host name, ignoring.");
          bVar14 = false;
          local_274 = (undefined4 *)&DAT_00061b48;
          bVar8 = *local_25c;
        }
        else {
          do {
            uVar10 = (uVar12 & 0xffffffdf) - 0x41;
            if (9 < uVar12 - 0x30) {
              bVar15 = uVar12 != 0x2d;
              bVar14 = uVar12 - 0x2d == 1;
              if (1 < uVar12 - 0x2d) {
                bVar15 = 0x18 < uVar10;
                bVar14 = uVar10 == 0x19;
              }
              if (bVar15 && !bVar14) break;
            }
            local_25c = local_25c + 1;
            uVar12 = (uint)*local_25c;
          } while (uVar12 != 0);
          __n = (int)local_25c - (int)pbVar7;
          if (0x1fe < __n - 1) goto LAB_00018c04;
          bVar14 = true;
          memcpy(&local_228,pbVar7,__n);
          *(undefined1 *)((int)&local_228 + __n) = 0;
          bVar8 = *local_25c;
          local_274 = &local_228;
        }
        if (bVar8 == 0x3a) goto LAB_0001894a;
      }
LAB_0001896a:
      if (*local_25c == 0x22) {
        bVar15 = false;
        uVar1 = 0;
        uVar5 = 0x15180;
        local_25c = local_25c + 1;
LAB_00018982:
        do {
          bVar8 = *local_25c;
          if (bVar8 != 9 && bVar8 != 0x20) {
            do {
              if (bVar8 != 0x3b) {
LAB_00018b0a:
                if (iVar2 == 0) {
                  bVar14 = false;
                }
                if (bVar14) {
                  if (local_27c == 0) {
                    FUN_000183cc(param_2,param_4,param_5,uVar11);
                  }
                  iVar3 = FUN_00018258(param_5,local_274,param_4,iVar2,uVar11,local_268);
                  if (iVar3 != 0) {
                    tVar6 = time((time_t *)0x0);
                    *(undefined1 *)(iVar3 + 0x1c) = uVar1;
                    *(ulong *)(iVar3 + 0x18) = tVar6 + uVar5;
                    FUN_000350fc(param_2 + 4,*(undefined4 *)(param_2 + 8),iVar3,iVar3 + 0x24);
                    if (iVar2 == 0x10) {
                      puVar13 = &DAT_00057ed8;
                    }
                    else if (iVar2 == 0x20) {
                      puVar13 = &DAT_00057edc;
                    }
                    else if (iVar2 == 8) {
                      puVar13 = &DAT_00057ed4;
                    }
                    else {
                      puVar13 = &DAT_00061b48;
                    }
                    FUN_00020e30(param_1,"Added alt-svc: %s:%d over %s",local_274,local_268,puVar13)
                    ;
                    local_27c = local_27c + 1;
                    goto LAB_00018b82;
                  }
                  bVar8 = *local_25c;
                  local_27c = local_27c + 1;
                }
                else {
LAB_00018b82:
                  bVar8 = *local_25c;
                }
                uVar12 = (uint)bVar8;
                if (uVar12 == 0x2c) {
                  local_25c = local_25c + 1;
                  iVar2 = FUN_00018314(&local_25c,&local_254,10);
                  if (iVar2 != 0) {
                    return 0;
                  }
                  uVar12 = (uint)*local_25c;
                }
                if (uVar12 < 0xe) {
                  uVar10 = ~(0x2401U >> uVar12) & 1;
                }
                else {
                  uVar10 = 1;
                }
                if (uVar12 == 0x3b) {
                  uVar10 = 0;
                }
                if (uVar10 == 0) {
                  return 0;
                }
                goto LAB_0001891a;
              }
              pbVar9 = local_25c + 1;
              pbVar7 = local_25c + 1;
              local_25c = pbVar9;
              if ((*pbVar7 < 0xe) && ((int)((0x2401U >> (uint)*pbVar7) << 0x1f) < 0))
              goto LAB_00018b0a;
              iVar3 = FUN_00018314(&local_25c,local_248,0x20);
              if (iVar3 != 0) {
                local_248[0] = 0;
              }
              bVar8 = *local_25c;
              while( true ) {
                if (bVar8 == 0) {
                  return 0;
                }
                if (bVar8 != 9 && bVar8 != 0x20) break;
                local_25c = local_25c + 1;
                bVar8 = *local_25c;
              }
              if (bVar8 != 0x3d) {
                return 0;
              }
              pbVar7 = local_25c + 1;
              bVar8 = local_25c[1];
              while( true ) {
                if (bVar8 == 0) {
                  return 0;
                }
                if (bVar8 != 9 && bVar8 != 0x20) break;
                pbVar7 = pbVar7 + 1;
                bVar8 = *pbVar7;
              }
              if (bVar8 == 0x22) {
                pbVar7 = pbVar7 + 1;
LAB_00018aaa:
                pbVar9 = pbVar7;
                if (*pbVar7 != 0 && *pbVar7 != 0x22) {
                  do {
                    pbVar9 = pbVar9 + 1;
                  } while (*pbVar9 != 0 && *pbVar9 != 0x22);
                }
                local_25c = pbVar9 + 1;
                if (*pbVar9 == 0) {
                  return 0;
                }
                bVar15 = true;
              }
              else {
                if (bVar15) goto LAB_00018aaa;
                bVar8 = *pbVar7;
                local_25c = pbVar7;
                while (bVar8 != 0) {
                  uVar12 = 1;
                  if ((byte)(bVar8 - 0x20) < 0x1c) {
                    uVar12 = ~(0x8001001U >> (uint)(byte)(bVar8 - 0x20)) & 1;
                  }
                  if (bVar8 == 9) {
                    uVar12 = 0;
                  }
                  if (uVar12 == 0) {
                    bVar15 = false;
                    break;
                  }
                  bVar8 = local_25c[1];
                  local_25c = local_25c + 1;
                }
              }
              uVar4 = strtoul((char *)pbVar7,(char **)&local_258,10);
              if (local_258 != pbVar7 && uVar4 != 0xffffffff) {
                iVar3 = curl_strequal(&DAT_00058038,local_248);
                if (iVar3 != 0) {
                  uVar5 = uVar4;
                  goto LAB_00018982;
                }
                iVar3 = curl_strequal("persist",local_248);
                if (iVar3 != 0 && uVar4 == 1) {
                  uVar1 = 1;
                }
              }
              bVar8 = *local_25c;
            } while (bVar8 != 9 && bVar8 != 0x20);
          }
          local_25c = local_25c + 1;
        } while( true );
      }
    }
  }
  else {
    FUN_00020e30(param_1,"Excessive alt-svc header, ignoring.");
  }
  return 0;
}
