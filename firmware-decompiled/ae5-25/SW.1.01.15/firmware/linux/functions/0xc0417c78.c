// 功能：从用户空间接收 RPC 请求：复制 0x14 字节头，按长度拷贝内联负载或分配 hw 缓冲后拷贝大负载
// 名称：rpc_from_user
// 地址：0xc0417c78
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 rpc_from_user(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint extraout_r2;
  undefined4 extraout_r2_00;
  uint uVar4;
  uint extraout_r3;
  uint uVar5;
  undefined4 uStack_20;
  uint uStack_1c;

  uVar4 = *(uint *)(((uint)&uStack_20 & 0xffffe000) + 8);
  if (param_2 < 0xffffffec && param_2 + 0x14 <= uVar4) {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    iVar1 = arm_copy_from_user(param_1,param_2,0x14);
    if (iVar1 == 0) {
      uVar4 = (uint)*(ushort *)(param_1 + 8);
      if (uVar4 < 0x3d) {
        param_2 = param_2 + 0x14;
        uVar5 = *(uint *)(((uint)&uStack_20 & 0xffffe000) + 8);
        if (!CARRY4(param_2,uVar4) && param_2 + uVar4 <= uVar5) {
          uVar5 = 0;
        }
        if (uVar5 == 0) {
          uVar5 = arm_copy_from_user(param_1 + 0x14,param_2,uVar4);
        }
        else {
          uVar5 = uVar4;
        }
        if (uVar5 == 0) {
          return 0;
        }
        __memzero(param_1 + 0x14 + (uVar4 - uVar5),uVar5);
        return 0xffffffff;
      }
      if (*(char *)(param_1 + 0xb) < '\0') {
        __get_user_4(param_2 + 0x1c,*(int *)(((uint)&uStack_20 & 0xffffe000) + 8) + -1);
        *(undefined4 *)(param_1 + 0x18) = extraout_r2_00;
      }
      else {
        uVar5 = uVar4 + 0x82;
        *(uint *)(param_1 + 0x14) = uVar5;
        if (((int)_DAT_c0836300 < 1) || (uVar5 < _DAT_c0836300)) {
          uVar3 = uVar5;
        }
        else {
          printk(&DAT_c074b3fc,uVar5);
          uVar3 = *(uint *)(param_1 + 0x14);
        }
        iVar2 = hw_malloc(uVar3);
        *(int *)(param_1 + 0x1c) = iVar2;
        iVar1 = _DAT_c08362fc;
        if (iVar2 == 0) {
          printk(&DAT_c074b41c,uVar5);
          return 0xfffffffd;
        }
        uVar3 = iVar2 + 0x3fU & 0xffffffc0;
        *(uint *)(param_1 + 0x18) = uVar3;
        if (iVar1 << 0x1f < 0) {
          uStack_20 = 0x3f;
          uStack_1c = uVar5;
          printk(&DAT_c074b434,iVar2,uVar3,uVar4);
        }
      }
      __get_user_4(param_2 + 0x18,*(int *)(((uint)&uStack_20 & 0xffffe000) + 8) + -1);
      if (extraout_r2 == 0) {
        return 0xffffffff;
      }
      iVar1 = *(int *)(param_1 + 0x18);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      uVar5 = *(uint *)((extraout_r3 & (uint)&uStack_20) + 8);
      if (!CARRY4(extraout_r2,uVar4) && extraout_r2 + uVar4 <= uVar5) {
        uVar5 = 0;
      }
      uVar3 = uVar4;
      if (uVar5 == 0) {
        uVar3 = arm_copy_from_user(iVar1,extraout_r2,uVar4);
        if (uVar3 == 0) {
          return 0;
        }
        iVar1 = iVar1 + (uVar4 - uVar3);
      }
      __memzero(iVar1,uVar3);
      return 0xffffffff;
    }
    param_1 = param_1 + (0x14 - iVar1);
  }
  else {
    iVar1 = 0x14;
  }
  __memzero(param_1,iVar1);
  return 0xffffffff;
}
