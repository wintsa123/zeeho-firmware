// 功能：设置 RSS/流分类规则：按 ETHTOOL_SRXNFC/SRXCLS 拷贝请求并调用驱动 set_rxnfc，SRXCLS 成功后把含 cookie 的规则回写用户态。
// 名称：ethtool_set_rxnfc
// 地址：0xc062a7dc
// 组件：Linux
// 反编译器：Ghidra 12.2

int ethtool_set_rxnfc(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_d8 [192];

  puVar2 = auStack_d8;
  if (*(int *)(*(int *)(param_1 + 0x134) + 0x78) == 0) {
    iVar1 = -0x5f;
  }
  else {
    if (param_2 == 0x2a) {
      uVar4 = 0x10;
    }
    else {
      uVar4 = 0xc0;
    }
    uVar3 = *(uint *)(((uint)auStack_d8 & 0xffffe000) + 8);
    if (!CARRY4(param_3,uVar4) && param_3 + uVar4 <= uVar3) {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      uVar3 = arm_copy_from_user(auStack_d8,param_3,uVar4);
      if (uVar3 == 0) {
        iVar1 = (**(code **)(*(int *)(param_1 + 0x134) + 0x78))(param_1,auStack_d8);
        if (iVar1 != 0) {
          return iVar1;
        }
        if (param_2 != 0x32) {
          return 0;
        }
        uVar3 = *(uint *)(((uint)auStack_d8 & 0xffffe000) + 8);
        if (!CARRY4(param_3,uVar4) && param_3 + uVar4 <= uVar3) {
          uVar3 = 0;
        }
        if ((uVar3 == 0) && (iVar1 = arm_copy_to_user(param_3,auStack_d8,uVar4), iVar1 == 0)) {
          return 0;
        }
        return -0xe;
      }
      puVar2 = auStack_d8 + (uVar4 - uVar3);
      uVar4 = uVar3;
    }
    iVar1 = -0xe;
    __memzero(puVar2,uVar4);
  }
  return iVar1;
}
