// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0002dd30、FUN_00020326、FUN_0002e502、FUN_0005f732、FUN_0005f7c8，使用字符串 "rsa_eay.c"，并访问全局量 LAB_00067946，按多分支选择处理路径。
// 名称：FUN_0006769a
// 地址：0x6769a
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0006769a(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_1c = 0;
  local_20 = -1;
  local_24 = 0;
  iVar1 = FUN_0002dd30(*(undefined4 *)(param_4 + 0x10));
  if (0x4000 < iVar1) {
    FUN_00020326(4,0x68,0x69,"rsa_eay.c",0xa3);
    return -1;
  }
  iVar1 = FUN_0002e502(*(undefined4 *)(param_4 + 0x10),*(undefined4 *)(param_4 + 0x14));
  if (iVar1 < 1) {
    FUN_00020326(4,0x68,0x65,"rsa_eay.c",0xa9);
    return -1;
  }
  iVar1 = FUN_0002dd30(*(undefined4 *)(param_4 + 0x10));
  if ((0xc00 < iVar1) && (iVar1 = FUN_0002dd30(*(undefined4 *)(param_4 + 0x14)), 0x40 < iVar1)) {
    FUN_00020326(4,0x68,0x65,"rsa_eay.c",0xb2);
    return -1;
  }
  iVar1 = FUN_0005f732();
  if (iVar1 != 0) {
    FUN_0005f7c8(iVar1);
    iVar2 = FUN_0005f884(iVar1);
    iVar3 = FUN_0005f884(iVar1);
    iVar4 = FUN_0002dd30(*(undefined4 *)(param_4 + 0x10));
    local_1c = iVar4 + 0xe;
    if (-1 < iVar4 + 7) {
      local_1c = iVar4 + 7;
    }
    local_1c = local_1c >> 3;
    local_24 = FUN_00029df8(local_1c,"rsa_eay.c",0xbc);
    if (((iVar2 == 0) || (iVar3 == 0)) || (local_24 == 0)) {
      FUN_00020326(4,0x68,0x41,"rsa_eay.c",0xbf);
    }
    else {
      switch(param_5) {
      case 1:
        local_14 = FUN_00068e72(local_24,local_1c,param_2,param_1);
        break;
      case 2:
        local_14 = FUN_00069030(local_24,local_1c,param_2,param_1);
        break;
      case 3:
        local_14 = FUN_00069250(local_24,local_1c,param_2,param_1);
        break;
      case 4:
        local_14 = FUN_00069318(local_24,local_1c,param_2,param_1,0,0);
        break;
      default:
        FUN_00020326(4,0x68,0x76,"rsa_eay.c",0xd4);
        goto LAB_00067946;
      }
      if ((0 < local_14) && (iVar4 = FUN_0002e358(local_24,local_1c,iVar2), iVar4 != 0)) {
        iVar4 = FUN_0002e502(iVar2,*(undefined4 *)(param_4 + 0x10));
        if (iVar4 < 0) {
          if ((((*(uint *)(param_4 + 0x3c) & 2) == 0) ||
              (iVar4 = FUN_0008bc62(param_4 + 0x40,9,*(undefined4 *)(param_4 + 0x10),iVar1),
              iVar4 != 0)) &&
             (iVar2 = (**(code **)(*(int *)(param_4 + 8) + 0x18))
                                (iVar3,iVar2,*(undefined4 *)(param_4 + 0x14),
                                 *(undefined4 *)(param_4 + 0x10),iVar1,
                                 *(undefined4 *)(param_4 + 0x40)), iVar2 != 0)) {
            iVar4 = FUN_0002dd30(iVar3);
            iVar2 = iVar4 + 0xe;
            if (-1 < iVar4 + 7) {
              iVar2 = iVar4 + 7;
            }
            iVar2 = FUN_0002e48a(iVar3,param_3 + (local_1c - (iVar2 >> 3)));
            for (local_18 = 0; local_18 < local_1c - iVar2; local_18 = local_18 + 1) {
              *(undefined1 *)(local_18 + param_3) = 0;
            }
            local_20 = local_1c;
          }
        }
        else {
          FUN_00020326(4,0x68,0x84,"rsa_eay.c",0xde);
        }
      }
    }
  }
LAB_00067946:
  if (iVar1 != 0) {
    FUN_0005f82e(iVar1);
    FUN_0005f798(iVar1);
  }
  if (local_24 != 0) {
    FUN_0002b000(local_24,local_1c);
    FUN_0002a054(local_24);
  }
  return local_20;
}
