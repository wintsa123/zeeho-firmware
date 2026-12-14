// 功能：RAWv6 setsockopt：处理 ICMP6_FILTER 等选项并更新过滤规则，其余转交 IPv6 通用 setsockopt。
// 名称：rawv6_setsockopt
// 地址：0xc06aeda8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rawv6_setsockopt(int param_1,int param_2,int param_3,uint param_4,uint param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int extraout_r2;
  uint uVar4;
  undefined1 auStack_90 [128];

  if (param_2 == 0x3a) {
    if (*(short *)(param_1 + 0xe) != 0x3a) {
      return 0xffffffa1;
    }
    if (param_3 != 1) {
      return 0xffffffa4;
    }
    if (0x1f < param_5) {
      param_5 = 0x20;
    }
    uVar4 = *(uint *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 8);
    if (!CARRY4(param_4,param_5) && param_4 + param_5 <= uVar4) {
      uVar4 = 0;
    }
    uVar3 = param_5;
    if (uVar4 == 0) {
      uVar3 = arm_copy_from_user(param_1 + 0x268,param_4,param_5);
    }
    if (uVar3 == 0) {
      return 0;
    }
    __memzero(param_1 + 0x268 + (param_5 - uVar3),uVar3);
  }
  else {
    if ((param_2 != 0xff) && ((param_2 != 0x29 || (param_3 != 0x24 && param_3 != 7)))) {
      uVar1 = ipv6_setsockopt(param_1,param_2,param_3);
      return uVar1;
    }
    iVar2 = __get_user_4(param_4,*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 8) + -1);
    if (iVar2 == 0) {
      if (param_3 == 7) {
        if (*(short *)(param_1 + 0xe) != 0x3a || param_2 != 0x29) {
          if (extraout_r2 < 1) {
            if (extraout_r2 != 0) {
              *(undefined4 *)(param_1 + 0x260) = 0;
              return 0;
            }
          }
          else if (extraout_r2 << 0x1f < 0) {
            return 0xffffffea;
          }
          *(int *)(param_1 + 0x264) = extraout_r2;
          *(undefined4 *)(param_1 + 0x260) = 1;
          return 0;
        }
      }
      else {
        if (param_3 != 0x24) {
          return 0xffffffa4;
        }
        if (*(short *)(param_1 + 0xe2) == 3) {
          *(byte *)(param_1 + 0x1e4) = *(byte *)(param_1 + 0x1e4) & 0xf7 | (extraout_r2 != 0) << 3;
          return 0;
        }
      }
      return 0xffffffea;
    }
  }
  return 0xfffffff2;
}
