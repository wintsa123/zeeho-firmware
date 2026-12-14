// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000dd230、nla_put_u32、nla_put、nlmsg_free、FUN_000dc892，使用字符串 "nl80211: vendor command failed err=%d"，并访问全局量 LAB_000de2b6，根据条件分支处理。
// 名称：FUN_000de250
// 地址：0xde250
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000de250(undefined4 *param_1,int param_2,uint param_3,int param_4,undefined4 param_5,
                uint param_6,undefined4 param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = *param_1;
  if (param_6 == 1) {
LAB_000de2b6:
    uVar2 = 0x8000;
  }
  else {
    if (param_6 == 2) {
      param_6 = 0x1374;
      if (param_2 != 0x1374) goto LAB_000de2b6;
      if (param_3 != 0x27) {
        if (param_3 < 0x28) {
          if (param_3 != 10) {
            param_6 = param_3 - 0xc;
            if (param_6 < 2) {
              uVar2 = 0;
            }
            else {
              uVar2 = 0x8000;
            }
            goto LAB_000de288;
          }
        }
        else if (param_3 != 0x32) {
          if (param_3 == 0xa1) {
            uVar2 = 0;
          }
          else {
            uVar2 = 0x8000;
          }
          goto LAB_000de288;
        }
      }
    }
    uVar2 = 0;
  }
LAB_000de288:
  iVar1 = FUN_000dd230(param_1,0,0x67,param_6,param_1,param_2,param_3);
  if ((((iVar1 == 0) || (iVar3 = nla_put_u32(iVar1,0xc3,param_2), iVar3 != 0)) ||
      (iVar3 = nla_put_u32(iVar1,0xc4,param_3), iVar3 != 0)) ||
     ((param_4 != 0 && (iVar3 = nla_put(iVar1,uVar2 | 0xc5,param_5,param_4), iVar3 != 0)))) {
    iVar3 = -0x69;
    nlmsg_free(iVar1);
  }
  else {
    iVar3 = FUN_000dc892(uVar4,iVar1,&LAB_000daf7a_1,param_7,0,0);
    if (iVar3 != 0) {
      FUN_000204c8(2,"nl80211: vendor command failed err=%d",iVar3);
    }
  }
  return iVar3;
}
