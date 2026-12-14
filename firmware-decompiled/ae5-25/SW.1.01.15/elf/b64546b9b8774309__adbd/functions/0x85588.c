// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003d3a6、FUN_00020326、FUN_00029df8、FUN_0003d720、FUN_000851a8，使用字符串 "conf_def.c"，并访问全局量 LAB_00085ac6，根据条件分支处理。
// 名称：FUN_00085588
// 地址：0x85588
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00085588(int param_1,undefined4 param_2,int *param_3)

{
  byte *pbVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  byte *local_6c;
  undefined1 auStack_68 [16];
  byte *local_58;
  byte *local_54;
  undefined4 local_50;
  size_t local_4c;
  int local_48;
  int local_44;
  byte *local_40;
  byte *local_3c;
  byte *local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  byte *local_20;
  byte *local_1c;
  size_t local_18;
  int local_14;

  local_14 = 0;
  local_44 = 0;
  local_28 = 0;
  local_2c = 0;
  local_34 = 0;
  local_6c = (byte *)0x0;
  local_48 = *(int *)(param_1 + 8);
  local_44 = FUN_0003d3a6();
  if (local_44 == 0) {
    FUN_00020326(0xe,0x79,7,"conf_def.c",0xe3);
  }
  else {
    local_6c = (byte *)FUN_00029df8(10,"conf_def.c",0xe7);
    if (local_6c == (byte *)0x0) {
      FUN_00020326(0xe,0x79,0x41,"conf_def.c",0xea);
    }
    else {
      FUN_0003d720(local_6c,"default",10);
      iVar2 = FUN_000851a8(param_1);
      if (iVar2 == 0) {
        FUN_00020326(0xe,0x79,0x41,"conf_def.c",0xf1);
      }
      else {
        local_34 = FUN_000852e8(param_1,local_6c);
        if (local_34 == 0) {
          FUN_00020326(0xe,0x79,0x67,"conf_def.c",0xf8);
        }
        else {
          local_14 = 0;
          local_24 = 0;
          do {
            while( true ) {
              do {
                do {
                  iVar2 = FUN_0003d43a(local_44,local_14 + 0x200);
                  if (iVar2 == 0) {
                    FUN_00020326(0xe,0x79,7,"conf_def.c",0x103);
                    goto LAB_00085ac6;
                  }
                  local_1c = (byte *)(local_14 + *(int *)(local_44 + 4));
                  *local_1c = 0;
                  FUN_0003dd92(param_2,local_1c,0x1ff);
                  local_1c[0x1ff] = 0;
                  local_4c = strlen((char *)local_1c);
                  local_18 = local_4c;
                  if ((local_4c == 0) && (local_24 == 0)) {
                    if (local_44 != 0) {
                      FUN_0003d3fa(local_44);
                    }
                    if (local_6c != (byte *)0x0) {
                      FUN_0002a054(local_6c);
                    }
                    return 1;
                  }
                  local_24 = 0;
                  for (; (0 < (int)local_18 &&
                         ((local_1c[local_18 - 1] == 0xd || (local_1c[local_18 - 1] == 10))));
                      local_18 = local_18 - 1) {
                  }
                  if ((local_4c == 0) || (local_18 != local_4c)) {
                    local_1c[local_18] = 0;
                    local_28 = local_28 + 1;
                  }
                  else {
                    local_24 = 1;
                  }
                  local_14 = local_18 + local_14;
                  local_2c = 0;
                  if (((0 < local_14) &&
                      (local_1c = (byte *)(local_14 + -1 + *(int *)(local_44 + 4)),
                      (*(ushort *)((uint)*local_1c * 2 + *(int *)(param_1 + 4)) & 0x20) != 0)) &&
                     ((local_14 < 2 ||
                      ((*(ushort *)((uint)local_1c[-1] * 2 + *(int *)(param_1 + 4)) & 0x20) == 0))))
                  {
                    local_14 = local_14 + -1;
                    local_24 = 1;
                  }
                } while (local_24 != 0);
                local_14 = 0;
                local_50 = *(undefined4 *)(local_44 + 4);
                FUN_00085b76(param_1,local_50);
                local_54 = (byte *)FUN_0008608c(param_1,local_50);
              } while ((*(ushort *)((uint)*local_54 * 2 + *(int *)(param_1 + 4)) & 8) != 0);
              if (*local_54 == 0x5b) break;
              local_38 = (byte *)0x0;
              local_3c = local_54;
              local_20 = (byte *)FUN_000860d8(param_1,local_54);
              if ((*local_20 == ':') && (local_20[1] == ':')) {
                *local_20 = '\0';
                local_20 = local_20 + 2;
                local_38 = local_3c;
                local_3c = local_20;
                local_20 = (byte *)FUN_000860d8(param_1,local_20);
              }
              local_1c = (byte *)FUN_0008608c(param_1,local_20);
              if (*local_1c != 0x3d) {
                FUN_00020326(0xe,0x79,0x65,"conf_def.c",0x169);
                goto LAB_00085ac6;
              }
              *local_20 = '\0';
              local_1c = local_1c + 1;
              local_58 = (byte *)FUN_0008608c(param_1,local_1c);
              while ((*(ushort *)((uint)*local_1c * 2 + *(int *)(param_1 + 4)) & 8) == 0) {
                local_1c = local_1c + 1;
              }
              do {
                pbVar1 = local_1c;
                local_1c = pbVar1 + -1;
                if (local_1c == local_58) break;
              } while ((*(ushort *)((uint)*local_1c * 2 + *(int *)(param_1 + 4)) & 0x10) != 0);
              *pbVar1 = 0;
              local_1c = pbVar1;
              local_2c = FUN_00029df8(0xc,"conf_def.c",0x178);
              if (local_2c == 0) {
                FUN_00020326(0xe,0x79,0x41,"conf_def.c",0x17a);
                goto LAB_00085ac6;
              }
              if (local_38 == (byte *)0x0) {
                local_38 = local_6c;
              }
              sVar3 = strlen((char *)local_3c);
              uVar4 = FUN_00029df8(sVar3 + 1,"conf_def.c",0x17f);
              *(undefined4 *)(local_2c + 4) = uVar4;
              *(undefined4 *)(local_2c + 8) = 0;
              if (*(int *)(local_2c + 4) == 0) {
                FUN_00020326(0xe,0x79,0x41,"conf_def.c",0x183);
                goto LAB_00085ac6;
              }
              uVar4 = *(undefined4 *)(local_2c + 4);
              sVar3 = strlen((char *)local_3c);
              FUN_0003d720(uVar4,local_3c,sVar3 + 1);
              iVar2 = FUN_00085c82(param_1,local_38,local_2c + 8,local_58);
              if (iVar2 == 0) goto LAB_00085ac6;
              iVar2 = strcmp((char *)local_38,(char *)local_6c);
              if (iVar2 == 0) {
                local_30 = local_34;
              }
              else {
                local_30 = FUN_00084f36(param_1,local_38);
                if (local_30 == 0) {
                  local_30 = FUN_000852e8(param_1,local_38);
                }
                if (local_30 == 0) {
                  FUN_00020326(0xe,0x79,0x67,"conf_def.c",0x191);
                  goto LAB_00085ac6;
                }
              }
              iVar2 = FUN_00084f9e(param_1,local_30,local_2c);
              if (iVar2 == 0) {
                FUN_00020326(0xe,0x79,0x41,"conf_def.c",0x19b);
                goto LAB_00085ac6;
              }
              local_2c = 0;
            }
            local_54 = local_54 + 1;
            local_58 = (byte *)FUN_0008608c(param_1,local_54);
            local_40 = local_58;
            while( true ) {
              local_20 = (byte *)FUN_000860d8(param_1,local_40);
              local_1c = (byte *)FUN_0008608c(param_1,local_20);
              if (*local_1c == 0x5d) break;
              if (*local_1c == 0) {
                FUN_00020326(0xe,0x79,100,"conf_def.c",0x149);
                goto LAB_00085ac6;
              }
              local_40 = local_1c;
            }
            *local_20 = '\0';
            iVar2 = FUN_00085c82(param_1,0,&local_6c,local_58);
            if (iVar2 == 0) goto LAB_00085ac6;
            local_34 = FUN_00084f36(param_1,local_6c);
            if (local_34 == 0) {
              local_34 = FUN_000852e8(param_1,local_6c);
            }
          } while (local_34 != 0);
          FUN_00020326(0xe,0x79,0x67,"conf_def.c",0x153);
        }
      }
    }
  }
LAB_00085ac6:
  if (local_44 != 0) {
    FUN_0003d3fa(local_44);
  }
  if (local_6c != (byte *)0x0) {
    FUN_0002a054(local_6c);
  }
  if (param_3 != (int *)0x0) {
    *param_3 = local_28;
  }
  FUN_0003fb2a(auStack_68,0xd,&DAT_000c7710,local_28);
  FUN_00020d7e(2,"line ",auStack_68);
  if ((local_48 != *(int *)(param_1 + 8)) && (*(int *)(param_1 + 8) != 0)) {
    FUN_00084ae4(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (local_2c != 0) {
    if (*(int *)(local_2c + 4) != 0) {
      FUN_0002a054(*(undefined4 *)(local_2c + 4));
    }
    if (*(int *)(local_2c + 8) != 0) {
      FUN_0002a054(*(undefined4 *)(local_2c + 8));
    }
    if (local_2c != 0) {
      FUN_0002a054(local_2c);
    }
  }
  return 0;
}
