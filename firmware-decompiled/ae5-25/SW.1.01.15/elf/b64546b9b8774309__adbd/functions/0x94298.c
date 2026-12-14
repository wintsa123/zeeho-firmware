// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007b970、FUN_00043736、FUN_00027130、FUN_00040112、FUN_00040136，使用字符串 "dsa_ameth.c"，并访问全局量 LAB_000944e0，根据条件分支处理。
// 名称：FUN_00094298
// 地址：0x94298
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00094298(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *local_4c;
  undefined4 local_48;
  undefined4 *local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  undefined4 local_30;
  undefined4 *local_2c;
  int *local_28;
  int *local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  iVar1 = FUN_0007b970(0,&local_34,&local_3c,&local_48,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_00043736(0,&local_40,&local_44,local_48);
  if (*local_34 == '0') {
    local_1c = FUN_00027130(0,&local_34,local_3c);
    if ((local_1c != 0) && (iVar1 = FUN_00040112(local_1c), iVar1 == 2)) {
      local_24 = (int *)FUN_00040136(local_1c,0);
      local_28 = (int *)FUN_00040136(local_1c,1);
      if (*local_24 == 0x10) {
        *param_2 = 2;
        local_44 = (undefined4 *)local_24[1];
      }
      else {
        if (local_40 != 0x10) goto LAB_000944e0;
        *param_2 = 3;
      }
      if (*local_28 == 2) {
        local_14 = local_28[1];
LAB_000943ae:
        local_2c = local_44;
        local_38 = local_44[2];
        local_30 = *local_44;
        local_20 = FUN_0006ad6c(0,&local_38,local_30);
        if (local_20 != 0) {
          uVar2 = FUN_000233e4(local_14,0);
          *(undefined4 *)(local_20 + 0x1c) = uVar2;
          if (*(int *)(local_20 + 0x1c) == 0) {
            FUN_00020326(10,0x73,0x6d,"dsa_ameth.c",0x106);
          }
          else {
            uVar2 = FUN_0002de4a();
            *(undefined4 *)(local_20 + 0x18) = uVar2;
            if (*(int *)(local_20 + 0x18) == 0) {
              FUN_00020326(10,0x73,0x41,"dsa_ameth.c",0x10c);
            }
            else {
              local_18 = FUN_0005f732();
              if (local_18 == 0) {
                FUN_00020326(10,0x73,0x41,"dsa_ameth.c",0x111);
              }
              else {
                iVar1 = FUN_00088dca(*(undefined4 *)(local_20 + 0x18),
                                     *(undefined4 *)(local_20 + 0x14),
                                     *(undefined4 *)(local_20 + 0x1c),
                                     *(undefined4 *)(local_20 + 0xc),local_18);
                if (iVar1 != 0) {
                  FUN_0007155c(param_1,0x74,local_20);
                  FUN_0005f798(local_18);
                  if (local_1c == 0) {
                    FUN_00026812(local_14);
                  }
                  else {
                    FUN_0004008a(local_1c,0x26f93);
                  }
                  return 1;
                }
                FUN_00020326(10,0x73,0x6d,"dsa_ameth.c",0x117);
              }
            }
          }
          goto LAB_000944f8;
        }
      }
    }
  }
  else {
    local_4c = local_34;
    local_14 = FUN_000267b0(0,&local_34,local_3c);
    if (local_14 != 0) {
      if (*(int *)(local_14 + 4) == 0x102) {
        *param_2 = 4;
        FUN_00026812(local_14);
        local_14 = FUN_00022fec(0,&local_4c,local_3c);
        if (local_14 == 0) goto LAB_000944e0;
      }
      if (local_40 == 0x10) goto LAB_000943ae;
    }
  }
LAB_000944e0:
  FUN_00020326(10,0x73,0x72,"dsa_ameth.c",0x125);
LAB_000944f8:
  FUN_0005f798(local_18);
  if (local_14 != 0) {
    FUN_00026812(local_14);
  }
  FUN_0004008a(local_1c,0x26f93);
  FUN_0006a904(local_20);
  return 0;
}
