// 功能：判断流选择器与 xfrm selector 是否匹配：按地址族比较地址前缀、端口、协议、接口和身份信息。
// 名称：xfrm_selector_match
// 地址：0xc068be8c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool xfrm_selector_match(uint *param_1,uint *param_2,int param_3)

{
  int iVar1;
  ushort uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;

  if (param_3 != 2) {
    if (param_3 != 10) {
      return false;
    }
    bVar3 = *(byte *)((int)param_1 + 0x2a);
    iVar4 = (int)(uint)bVar3 >> 5;
    if ((iVar4 != 0) && (iVar1 = memcmp(param_2 + 8,param_1,iVar4 << 2), iVar1 != 0)) {
      return false;
    }
    if (((bVar3 & 0x1f) != 0) &&
       (uVar5 = -1 << (0x20 - (bVar3 & 0x1f) & 0xff),
       (((param_2 + 8)[iVar4] ^ param_1[iVar4]) &
       (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18))
       != 0)) {
      return false;
    }
    bVar3 = *(byte *)((int)param_1 + 0x2b);
    iVar4 = (int)(uint)bVar3 >> 5;
    if ((iVar4 != 0) && (iVar1 = memcmp(param_2 + 0xc,param_1 + 4,iVar4 << 2), iVar1 != 0)) {
      return false;
    }
    if (((bVar3 & 0x1f) != 0) &&
       (uVar5 = -1 << (0x20 - (bVar3 & 0x1f) & 0xff),
       (((param_2 + 0xc)[iVar4] ^ (param_1 + 4)[iVar4]) &
       (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18))
       != 0)) {
      return false;
    }
    bVar3 = *(byte *)((int)param_2 + 0xe);
    if (bVar3 == 0x2f) {
      uVar5 = param_2[0x11];
      goto LAB_c068c098;
    }
    if (bVar3 < 0x30) {
      if ((bVar3 != 6) && (bVar3 != 0x11)) {
        if (bVar3 == 1) {
LAB_c068bf28:
          uVar2 = (ushort)*(byte *)((int)param_2 + 0x45) << 8;
          goto LAB_c068bf30;
        }
        if ((*(ushort *)((int)param_1 + 0x22) & (ushort)param_1[8]) != 0) {
          return false;
        }
joined_r0xc068c06c:
        if ((bVar3 != 0) && ((bVar3 == 0x11 || (bVar3 == 6)))) {
LAB_c068c076:
          uVar5 = (uint)*(ushort *)((int)param_2 + 0x46);
          goto LAB_c068c008;
        }
LAB_c068c006:
        uVar5 = 0;
        goto LAB_c068c008;
      }
LAB_c068c090:
      uVar2 = (ushort)param_2[0x11];
LAB_c068bf30:
      if (((uVar2 ^ (ushort)param_1[8]) & *(ushort *)((int)param_1 + 0x22)) != 0) {
        return false;
      }
      if (bVar3 != 0x3a) goto LAB_c068bff4;
    }
    else {
      if ((bVar3 + 0x7c & 0xfb) == 0) goto LAB_c068c090;
      if (bVar3 == 0x3a) goto LAB_c068bf28;
      if ((*(ushort *)((int)param_1 + 0x22) & (ushort)param_1[8]) != 0) {
        return false;
      }
LAB_c068bff4:
      if (bVar3 < 0x3b) {
        if (bVar3 != 1) goto joined_r0xc068c06c;
      }
      else if (bVar3 != 0x87) {
        if ((bVar3 + 0x7c & 0xfb) == 0) goto LAB_c068c076;
        goto LAB_c068c006;
      }
    }
    uVar5 = (uint)(byte)param_2[0x11] << 8;
    goto LAB_c068c008;
  }
  if ((*(char *)((int)param_1 + 0x2a) != '\0') &&
     (uVar5 = -1 << (uint)(byte)(0x20 - *(char *)((int)param_1 + 0x2a)),
     ((param_2[9] ^ *param_1) &
     (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18)) !=
     0)) {
    return false;
  }
  if ((*(char *)((int)param_1 + 0x2b) != '\0') &&
     (uVar5 = -1 << (uint)(byte)(0x20 - *(char *)((int)param_1 + 0x2b)),
     ((param_2[8] ^ param_1[4]) &
     (uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18)) !=
     0)) {
    return false;
  }
  bVar3 = *(byte *)((int)param_2 + 0xe);
  if (bVar3 == 0x2f) {
    uVar5 = param_2[10];
LAB_c068c098:
    if (((((uVar5 >> 0x18) << 8 | uVar5 >> 0x10 & 0xff) ^ (uint)(ushort)param_1[8]) &
        (uint)*(ushort *)((int)param_1 + 0x22)) != 0) {
      return false;
    }
    uVar5 = (uVar5 >> 8 & 0xff) << 8 | uVar5 & 0xff;
    goto LAB_c068c008;
  }
  if (bVar3 < 0x30) {
    if ((bVar3 != 6) && (bVar3 != 0x11)) {
      if (bVar3 == 1) {
LAB_c068bfae:
        uVar2 = (ushort)*(byte *)((int)param_2 + 0x29) << 8;
        goto LAB_c068bfb6;
      }
      if (((ushort)param_1[8] & *(ushort *)((int)param_1 + 0x22)) != 0) {
        return false;
      }
LAB_c068c080:
      if ((bVar3 == 0) || ((bVar3 != 0x11 && (bVar3 != 6)))) goto LAB_c068c006;
LAB_c068c08c:
      uVar5 = (uint)*(ushort *)((int)param_2 + 0x2a);
      goto LAB_c068c008;
    }
LAB_c068c0b2:
    uVar2 = (ushort)param_2[10];
LAB_c068bfb6:
    if (((uVar2 ^ (ushort)param_1[8]) & *(ushort *)((int)param_1 + 0x22)) != 0) {
      return false;
    }
    if (bVar3 != 0x3a) goto LAB_c068c04c;
  }
  else {
    if ((bVar3 + 0x7c & 0xfb) == 0) goto LAB_c068c0b2;
    if (bVar3 == 0x3a) goto LAB_c068bfae;
    if ((*(ushort *)((int)param_1 + 0x22) & (ushort)param_1[8]) != 0) {
      return false;
    }
LAB_c068c04c:
    if (bVar3 < 0x3b) {
      if (bVar3 != 1) goto LAB_c068c080;
    }
    else if (bVar3 != 0x87) {
      if ((bVar3 + 0x7c & 0xfb) != 0) goto LAB_c068c006;
      goto LAB_c068c08c;
    }
  }
  uVar5 = (uint)(byte)param_2[10] << 8;
LAB_c068c008:
  if (((uVar5 ^ (ushort)param_1[9]) & (uint)*(ushort *)((int)param_1 + 0x26)) != 0) {
    return false;
  }
  if ((byte)param_1[0xb] == 0 || bVar3 == (byte)param_1[0xb]) {
    return param_1[0xc] == 0 || *param_2 == param_1[0xc];
  }
  return false;
}
