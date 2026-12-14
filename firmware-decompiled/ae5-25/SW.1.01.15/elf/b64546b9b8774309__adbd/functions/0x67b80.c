// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0005f732、FUN_0005f7c8、FUN_0005f884、FUN_0002dd30、FUN_00029df8，使用字符串 "rsa_eay.c"，并访问全局量 LAB_00067ef2，根据条件分支处理。
// 名称：FUN_00067b80
// 地址：0x67b80
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00067b80(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  uint local_4c;
  undefined4 local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  undefined4 *local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_20 = 0;
  local_24 = -1;
  local_28 = 0;
  local_34 = 0;
  local_48 = 0;
  local_2c = 0;
  local_34 = FUN_0005f732();
  if (local_34 == 0) goto LAB_00067ef2;
  FUN_0005f7c8(local_34);
  local_38 = FUN_0005f884(local_34);
  local_3c = FUN_0005f884(local_34);
  local_40 = FUN_0005f884(local_34);
  iVar1 = FUN_0002dd30(*(undefined4 *)(param_4 + 0x10));
  local_20 = iVar1 + 0xe;
  if (-1 < iVar1 + 7) {
    local_20 = iVar1 + 7;
  }
  local_20 = local_20 >> 3;
  local_28 = FUN_00029df8(local_20,"rsa_eay.c",0x16c);
  if (((local_38 == 0) || (local_40 == 0)) || (local_28 == 0)) {
    FUN_00020326(4,0x66,0x41,"rsa_eay.c",0x16f);
    goto LAB_00067ef2;
  }
  if (param_5 == 5) {
    local_18 = FUN_00069860(local_28,local_20,param_2,param_1);
  }
  else {
    if (5 < param_5) {
LAB_00067c7a:
      FUN_00020326(4,0x66,0x76,"rsa_eay.c",0x180);
      goto LAB_00067ef2;
    }
    if (param_5 == 1) {
      local_18 = FUN_00068cc4(local_28,local_20,param_2,param_1);
    }
    else {
      if (param_5 != 3) goto LAB_00067c7a;
      local_18 = FUN_00069250(local_28,local_20,param_2,param_1);
    }
  }
  if ((0 < local_18) && (iVar1 = FUN_0002e358(local_28,local_20,local_38), iVar1 != 0)) {
    iVar1 = FUN_0002e502(local_38,*(undefined4 *)(param_4 + 0x10));
    if (iVar1 < 0) {
      if (((*(uint *)(param_4 + 0x3c) & 0x80) == 0) &&
         (local_2c = FUN_00067978(param_4,&local_48,local_34), local_2c == 0)) {
        FUN_00020326(4,0x66,0x44,"rsa_eay.c",0x193);
      }
      else if ((local_2c == 0) ||
              (iVar1 = FUN_00067ab8(local_2c,local_48,local_38,local_3c,local_34), iVar1 != 0)) {
        if (((*(uint *)(param_4 + 0x3c) & 0x20) == 0) &&
           ((((*(int *)(param_4 + 0x1c) == 0 || (*(int *)(param_4 + 0x20) == 0)) ||
             (*(int *)(param_4 + 0x24) == 0)) ||
            ((*(int *)(param_4 + 0x28) == 0 || (*(int *)(param_4 + 0x2c) == 0)))))) {
          local_30 = (undefined4 *)0x0;
          if ((*(uint *)(param_4 + 0x3c) & 0x100) == 0) {
            FUN_0002de30(&local_5c);
            local_30 = &local_5c;
            local_5c = **(undefined4 **)(param_4 + 0x18);
            local_58 = *(undefined4 *)(*(int *)(param_4 + 0x18) + 4);
            local_54 = *(undefined4 *)(*(int *)(param_4 + 0x18) + 8);
            local_50 = *(undefined4 *)(*(int *)(param_4 + 0x18) + 0xc);
            local_4c = *(uint *)(*(int *)(param_4 + 0x18) + 0x10) & 0xfffffffe | local_4c & 1 | 6;
          }
          else {
            local_30 = *(undefined4 **)(param_4 + 0x18);
          }
          if (((*(uint *)(param_4 + 0x3c) & 2) != 0) &&
             (iVar1 = FUN_0008bc62(param_4 + 0x40,9,*(undefined4 *)(param_4 + 0x10),local_34),
             iVar1 == 0)) goto LAB_00067ef2;
          iVar1 = (**(code **)(*(int *)(param_4 + 8) + 0x18))
                            (local_40,local_38,local_30,*(undefined4 *)(param_4 + 0x10),local_34,
                             *(undefined4 *)(param_4 + 0x40));
        }
        else {
          iVar1 = (**(code **)(*(int *)(param_4 + 8) + 0x14))(local_40,local_38,param_4,local_34);
        }
        if ((iVar1 != 0) &&
           ((local_2c == 0 ||
            (iVar1 = FUN_00067b1c(local_2c,local_48,local_40,local_3c,local_34), iVar1 != 0)))) {
          if (param_5 == 5) {
            FUN_0002da22(local_38,*(undefined4 *)(param_4 + 0x10),local_40);
            iVar1 = FUN_0002e584(local_40,local_38);
            if (iVar1 == 0) {
              local_14 = local_40;
            }
            else {
              local_14 = local_38;
            }
          }
          else {
            local_14 = local_40;
          }
          iVar1 = FUN_0002dd30(local_14);
          local_44 = iVar1 + 0xe;
          if (-1 < iVar1 + 7) {
            local_44 = iVar1 + 7;
          }
          local_44 = local_44 >> 3;
          local_18 = FUN_0002e48a(local_14,param_3 + (local_20 - local_44));
          for (local_1c = 0; local_1c < local_20 - local_18; local_1c = local_1c + 1) {
            *(undefined1 *)(local_1c + param_3) = 0;
          }
          local_24 = local_20;
        }
      }
    }
    else {
      FUN_00020326(4,0x66,0x84,"rsa_eay.c",0x18a);
    }
  }
LAB_00067ef2:
  if (local_34 != 0) {
    FUN_0005f82e(local_34);
    FUN_0005f798(local_34);
  }
  if (local_28 != 0) {
    FUN_0002b000(local_28,local_20);
    FUN_0002a054(local_28);
  }
  return local_24;
}
