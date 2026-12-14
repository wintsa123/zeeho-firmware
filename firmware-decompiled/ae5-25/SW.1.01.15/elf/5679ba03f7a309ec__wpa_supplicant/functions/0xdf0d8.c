// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000de5dc、nla_put、nla_put_u8、nla_put_u16、nla_put_u32，操作全局量 LAB_000df116，根据条件分支处理。
// 名称：FUN_000df0d8
// 地址：0xdf0d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_000df0d8(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined2 param_5,
            uint param_6,int param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;

  iVar5 = *param_1;
  if ((*(uint *)(iVar5 + 0x90) & 0x80000) == 0) {
    return 0xffffffa1;
  }
  if (param_2 == 0) {
    return 0xffffffea;
  }
  uVar3 = param_3;
  iVar1 = FUN_000de5dc(iVar5,0,0x52);
  if ((((iVar1 != 0) && (iVar2 = nla_put(iVar1,6,6,param_2,param_7,param_8,uVar3), iVar2 == 0)) &&
      (iVar2 = nla_put_u8(iVar1,0x88,param_3), iVar2 == 0)) &&
     ((iVar2 = nla_put_u8(iVar1,0x89,param_4), iVar2 == 0 &&
      (iVar2 = nla_put_u16(iVar1,0x48,param_5), iVar2 == 0)))) {
    if (param_6 != 0) {
      uVar4 = param_6 & 1;
      if ((int)(param_6 << 0x1e) < 0) {
        uVar4 = uVar4 | 2;
      }
      if ((int)(param_6 << 0x1d) < 0) {
        uVar4 = uVar4 | 4;
      }
      if ((int)(param_6 << 0x1c) < 0) {
        uVar4 = uVar4 | 8;
      }
      iVar2 = nla_put_u32(iVar1,0xcb,uVar4);
      if (iVar2 != 0) goto LAB_000df116;
    }
    if (((param_7 == 0) || (iVar2 = nla_put_flag(iVar1,0xcf), iVar2 == 0)) &&
       (iVar2 = nla_put(iVar1,0x2a,param_9,param_8), iVar2 == 0)) {
      uVar3 = FUN_000dc892(iVar5,iVar1,0,0);
      return uVar3;
    }
  }
LAB_000df116:
  nlmsg_free(iVar1);
  return 0xffffff97;
}
