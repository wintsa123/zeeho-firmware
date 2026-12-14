// 功能：把 RPC 响应拷贝给用户：按消息标志选择小包直接拷贝或大包经 rpc_check_seq 后拷贝，并处理用户缓冲区
// 名称：rpc_to_user
// 地址：0xc0417a30
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint rpc_to_user(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint uVar2;
  uint extraout_r3;
  uint extraout_r3_00;
  uint uVar3;
  undefined4 uStack_18;

  uVar3 = (uint)*(ushort *)(param_2 + 8);
  uStack_18 = param_4;
  if (-1 < *(char *)(param_2 + 0xb)) {
    if (uVar3 < 0x3d) {
      uVar2 = *(uint *)(((uint)&uStack_18 & 0xffffe000) + 8);
      if (!CARRY4(param_1,uVar3 + 0x14) && param_1 + uVar3 + 0x14 <= uVar2) {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        iVar1 = arm_copy_to_user();
        return -(uint)(iVar1 != 0);
      }
    }
    else {
      uVar2 = rpc_check_seq(param_2);
      if (uVar2 != 0) {
        return uVar2;
      }
      uVar2 = *(uint *)(((uint)&uStack_18 & 0xffffe000) + 8);
      if (param_1 < 0xffffffec && param_1 + 0x14 <= uVar2) {
        uVar2 = 0;
      }
      if ((uVar2 == 0) && (iVar1 = arm_copy_to_user(param_1,param_2,0x14), iVar1 == 0)) {
        __put_user_4(param_1 + 0x1c,*(int *)(((uint)&uStack_18 & 0xffffe000) + 8) + -1,
                     *(undefined4 *)(param_2 + 0x18));
        if (_DAT_c08362fc << 0x1f < 0) {
          printk(&DAT_c074b284,extraout_r2);
        }
        __get_user_4(param_1 + 0x18,*(int *)(((uint)&uStack_18 & 0xffffe000) + 8) + -1);
        if (extraout_r2_00 != 0) {
          uVar2 = *(uint *)((extraout_r3 & (uint)&uStack_18) + 8);
          if (!CARRY4(extraout_r2_00,uVar3) && extraout_r2_00 + uVar3 <= uVar2) {
            uVar2 = 0;
          }
          if (uVar2 == 0) {
            iVar1 = arm_copy_to_user(extraout_r2_00,*(undefined4 *)(param_2 + 0x18),uVar3);
            return -(uint)(iVar1 != 0);
          }
        }
      }
    }
    return 0xffffffff;
  }
  uVar2 = *(ushort *)(param_2 + 10) & 0xfff;
  if (0x1ff < uVar2) {
    uVar2 = uVar2 - 0x400;
  }
  if (uVar2 == 0) {
    if (uVar3 < 0x3d) {
      param_1 = param_1 + 0x14;
      uVar2 = *(uint *)(((uint)&uStack_18 & 0xffffe000) + 8);
      if (!CARRY4(param_1,uVar3) && param_1 + uVar3 <= uVar2) {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        uVar3 = arm_copy_to_user(param_1,param_2 + 0x14,uVar3);
      }
      return -(uint)(uVar3 != 0);
    }
    uVar2 = rpc_check_seq(param_2);
    if (uVar2 == 0) {
      __get_user_4(param_1 + 0x18,*(int *)(((uint)&uStack_18 & 0xffffe000) + 8) + -1);
      if (extraout_r2_01 != 0) {
        uVar2 = *(uint *)((extraout_r3_00 & (uint)&uStack_18) + 8);
        if (!CARRY4(extraout_r2_01,uVar3) && extraout_r2_01 + uVar3 <= uVar2) {
          uVar2 = 0;
        }
        if (uVar2 == 0) {
          iVar1 = arm_copy_to_user(extraout_r2_01,*(undefined4 *)(param_2 + 0x18),uVar3);
          uVar2 = -(uint)(iVar1 != 0);
          goto LAB_c0417abc;
        }
      }
      uVar2 = 0xffffffff;
    }
  }
  else if (uVar3 < 0x3d) {
    return uVar2;
  }
LAB_c0417abc:
  kfree(*(undefined4 *)(param_2 + 0x1c));
  return uVar2;
}
