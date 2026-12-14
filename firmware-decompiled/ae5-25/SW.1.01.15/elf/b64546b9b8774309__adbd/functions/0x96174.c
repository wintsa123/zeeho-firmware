// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020326、FUN_0005f732、FUN_0005f7c8、FUN_0005f884、FUN_00064d06，使用字符串 "ech_ossl.c"，并访问全局量 LAB_000963f4，根据条件分支处理。
// 名称：FUN_00096174
// 地址：0x96174
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_00096174(void *param_1,uint param_2,undefined4 param_3,undefined4 param_4,code *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint local_40;
  void *local_3c;
  uint local_38;
  uint local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  void *local_1c;
  uint local_18;
  int local_14;

  local_14 = 0;
  local_20 = 0;
  local_24 = 0;
  local_18 = 0xffffffff;
  local_1c = (void *)0x0;
  local_40 = param_2;
  local_3c = param_1;
  if ((int)param_2 < 0) {
    FUN_00020326(0x2b,100,0x41,"ech_ossl.c",0x7b);
    return 0xffffffff;
  }
  local_28 = FUN_0005f732();
  if (local_28 != 0) {
    FUN_0005f7c8(local_28);
    local_20 = FUN_0005f884(local_28);
    local_24 = FUN_0005f884(local_28);
    local_2c = FUN_00064d06(param_4);
    if (local_2c == 0) {
      FUN_00020326(0x2b,100,100,"ech_ossl.c",0x87);
    }
    else {
      local_30 = FUN_00064cb0(param_4);
      local_14 = FUN_0008e8c0(local_30);
      if (local_14 == 0) {
        FUN_00020326(0x2b,100,0x41,"ech_ossl.c",0x8e);
      }
      else {
        iVar1 = FUN_0008f454(local_30,local_14,0,param_3,local_2c,local_28);
        if (iVar1 == 0) {
          FUN_00020326(0x2b,100,0x65,"ech_ossl.c",0x94);
        }
        else {
          uVar2 = FUN_0008df82(local_30);
          iVar1 = FUN_0008df9a(uVar2);
          if (iVar1 == 0x196) {
            iVar1 = FUN_0008ed2e(local_30,local_14,local_20,local_24,local_28);
            if (iVar1 == 0) {
              FUN_00020326(0x2b,100,0x65,"ech_ossl.c",0x9c);
              goto LAB_000963f4;
            }
          }
          else {
            iVar1 = FUN_0008eda8(local_30,local_14,local_20,local_24,local_28);
            if (iVar1 == 0) {
              FUN_00020326(0x2b,100,0x65,"ech_ossl.c",0xa4);
              goto LAB_000963f4;
            }
          }
          iVar3 = FUN_0008e38c(local_30);
          iVar1 = iVar3 + 0xe;
          if (-1 < iVar3 + 7) {
            iVar1 = iVar3 + 7;
          }
          local_34 = iVar1 >> 3;
          iVar3 = FUN_0002dd30(local_20);
          iVar1 = iVar3 + 0xe;
          if (-1 < iVar3 + 7) {
            iVar1 = iVar3 + 7;
          }
          local_38 = iVar1 >> 3;
          if (local_34 < local_38) {
            FUN_00020326(0x2b,100,0x44,"ech_ossl.c",0xad);
          }
          else {
            local_1c = (void *)FUN_00029df8(local_34,"ech_ossl.c",0xb0);
            if (local_1c == (void *)0x0) {
              FUN_00020326(0x2b,100,0x41,"ech_ossl.c",0xb2);
            }
            else {
              memset(local_1c,0,local_34 - local_38);
              uVar4 = FUN_0002e48a(local_20,(local_34 - local_38) + (int)local_1c);
              if (local_38 == uVar4) {
                if (param_5 == (code *)0x0) {
                  if (local_34 < local_40) {
                    local_40 = local_34;
                  }
                  memcpy(local_3c,local_1c,local_40);
                  local_18 = local_40;
                }
                else {
                  iVar1 = (*param_5)(local_1c,local_34,local_3c,&local_40);
                  if (iVar1 == 0) {
                    FUN_00020326(0x2b,100,0x66,"ech_ossl.c",0xc1);
                  }
                  else {
                    local_18 = local_40;
                  }
                }
              }
              else {
                FUN_00020326(0x2b,100,3,"ech_ossl.c",0xb9);
              }
            }
          }
        }
      }
    }
  }
LAB_000963f4:
  if (local_14 != 0) {
    FUN_0008e972(local_14);
  }
  if (local_28 != 0) {
    FUN_0005f82e(local_28);
  }
  if (local_28 != 0) {
    FUN_0005f798(local_28);
  }
  if (local_1c != (void *)0x0) {
    FUN_0002a054(local_1c);
  }
  return local_18;
}
