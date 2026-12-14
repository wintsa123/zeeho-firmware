// 功能：处理单个 skb 的 SACK 标记逻辑：依据 SACK 块范围更新 sacked 计数、重传与丢失标志。
// 名称：tcp_sacktag_one
// 地址：0xc065fe70
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tcp_sacktag_one(int param_1,int *param_2,uint param_3,int param_4,int param_5,int param_6,
                    int param_7,int *param_8)

{
  int iVar1;
  int iVar2;

  iVar2 = param_2[1];
  if ((param_6 == 0) || ((param_3 & 0x92) == 0)) {
    iVar1 = *(int *)(param_1 + 0x398) - param_5;
    if (-1 < iVar1) {
      return param_3;
    }
    if (-1 < (int)(param_3 << 0x1f)) {
      tcp_rack_advance(param_1,param_8,param_3,iVar1,param_4);
      if (-1 < (int)(param_3 << 0x1e)) {
        if ((param_3 & 0x92) == 0) {
          if (*(int *)(param_1 + 0x4cc) == 0) {
            iVar1 = *(int *)(param_1 + 0x398);
          }
          else if (*(int *)(param_1 + 0x52c) == 0) {
            iVar1 = *(int *)(param_1 + 900);
          }
          else {
            iVar1 = *(int *)(*(int *)(param_1 + 0x52c) + 0x18);
          }
          if (param_4 - iVar1 < 0) {
            iVar1 = *param_2;
            if (iVar2 <= *param_2) {
              iVar1 = iVar2;
            }
            *param_2 = iVar1;
          }
          if (-1 < *(int *)(param_1 + 0x53c) - param_5) {
            param_2[7] = param_2[7] | 0x200;
          }
          if (param_2[3] == 0 && param_2[2] == 0) {
            iVar1 = param_8[1];
            param_2[2] = *param_8;
            param_2[3] = iVar1;
          }
          iVar1 = param_8[1];
          param_2[4] = *param_8;
          param_2[5] = iVar1;
        }
        goto LAB_c065fecc;
      }
LAB_c065ffde:
      if ((int)(param_3 << 0x1d) < 0) {
        param_3 = param_3 & 0xf9;
        *(int *)(param_1 + 0x4c8) = *(int *)(param_1 + 0x4c8) - param_7;
        *(int *)(param_1 + 0x43c) = *(int *)(param_1 + 0x43c) - param_7;
      }
      goto LAB_c065fed2;
    }
  }
  else {
    if (((*(int *)(param_1 + 0x544) != 0) && (0 < *(int *)(param_1 + 0x548))) &&
       (*(int *)(param_1 + 0x544) - param_5 < 0)) {
      *(int *)(param_1 + 0x548) = *(int *)(param_1 + 0x548) + -1;
    }
    if ((int)(param_3 << 0x1f) < 0) {
      iVar1 = *param_2;
      if (iVar2 <= *param_2) {
        iVar1 = iVar2;
      }
      *param_2 = iVar1;
      if (-1 < *(int *)(param_1 + 0x398) - param_5) {
        return param_3;
      }
      goto LAB_c065ff2e;
    }
    param_5 = *(int *)(param_1 + 0x398) - param_5;
    if (-1 < param_5) {
      return param_3;
    }
    tcp_rack_advance(param_1,param_8,param_3,param_5,param_4);
    if ((int)(param_3 << 0x1e) < 0) goto LAB_c065ffde;
LAB_c065fecc:
    if ((int)(param_3 << 0x1d) < 0) {
      param_3 = param_3 & 0xfb;
      *(int *)(param_1 + 0x4c8) = *(int *)(param_1 + 0x4c8) - param_7;
    }
LAB_c065fed2:
    param_3 = param_3 | 1;
    param_2[7] = param_2[7] | 0x20;
    *(int *)(param_1 + 0x4cc) = *(int *)(param_1 + 0x4cc) + param_7;
    *(int *)(param_1 + 0x490) = *(int *)(param_1 + 0x490) + param_7;
    if (((-1 < (int)((uint)*(byte *)(param_1 + 0x464) << 0x1a)) && (*(int *)(param_1 + 0x4d4) != 0))
       && (param_4 - *(int *)(*(int *)(param_1 + 0x4d4) + 0x18) < 0)) {
      *(int *)(param_1 + 0x530) = *(int *)(param_1 + 0x530) + param_7;
    }
    if (*(uint *)(param_1 + 0x4d0) < (uint)(iVar2 + param_7)) {
      *(int *)(param_1 + 0x4d0) = iVar2 + param_7;
    }
  }
  if (param_6 == 0) {
    return param_3;
  }
LAB_c065ff2e:
  if ((int)(param_3 << 0x1e) < 0) {
    *(int *)(param_1 + 0x43c) = *(int *)(param_1 + 0x43c) - param_7;
    return param_3 & 0xfd;
  }
  return param_3;
}
