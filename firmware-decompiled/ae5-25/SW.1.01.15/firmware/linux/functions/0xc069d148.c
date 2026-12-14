// 功能：按设备硬件类型生成 IPv6 EUI-64 接口标识：支持以太网/其他地址，IPv4 地址下尝试 ISATAP 转换。
// 名称：ipv6_generate_eui64
// 地址：0xc069d148
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ipv6_generate_eui64(byte *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;

  uVar2 = *(ushort *)(param_2 + 0x154);
  if (0x30a < uVar2) {
    if (uVar2 != 0x339) {
      return 0xffffffff;
    }
    if (*(char *)(param_2 + 0x17f) != '\b') {
      return 0xffffffff;
    }
LAB_c069d1e8:
    uVar3 = (*(undefined4 **)(param_2 + 0x1d8))[1];
    *(undefined4 *)param_1 = **(undefined4 **)(param_2 + 0x1d8);
    *(undefined4 *)(param_1 + 4) = uVar3;
    *param_1 = *param_1 ^ 2;
    return 0;
  }
  if (uVar2 < 0x301) {
    if (0x1f < (ushort)(uVar2 - 1)) {
      return 0xffffffff;
    }
    switch(uVar2) {
    case 1:
switchD_c069d16c_caseD_1:
      if (*(char *)(param_2 + 0x17f) == '\x06') {
        bVar1 = *(byte *)(*(undefined2 **)(param_2 + 0x1d8) + 1);
        *(undefined2 *)param_1 = **(undefined2 **)(param_2 + 0x1d8);
        param_1[2] = bVar1;
        bVar1 = *(byte *)(*(int *)(param_2 + 0x1d8) + 5);
        *(undefined2 *)(param_1 + 5) = *(undefined2 *)(*(int *)(param_2 + 0x1d8) + 3);
        param_1[7] = bVar1;
        if (*(short *)(param_2 + 0x182) == 0) {
          param_1[3] = 0xff;
          param_1[4] = 0xfe;
          *param_1 = *param_1 ^ 2;
          return 0;
        }
        param_1[3] = (byte)((ushort)*(short *)(param_2 + 0x182) >> 8);
        param_1[4] = (byte)*(undefined2 *)(param_2 + 0x182);
        return 0;
      }
      break;
    case 7:
      if (*(char *)(param_2 + 0x17f) == '\x01') {
        __memzero(param_1,7);
        param_1[7] = **(byte **)(param_2 + 0x1d8);
        return 0;
      }
      break;
    case 0x18:
      if (*(char *)(param_2 + 0x17f) == '\x10') goto LAB_c069d1e8;
      break;
    case 0x20:
      if (*(char *)(param_2 + 0x17f) == '\x14') {
        uVar3 = *(undefined4 *)(*(int *)(param_2 + 0x1d8) + 0x10);
        *(undefined4 *)param_1 = *(undefined4 *)(*(int *)(param_2 + 0x1d8) + 0xc);
        *(undefined4 *)(param_1 + 4) = uVar3;
        *param_1 = *param_1 | 2;
        return 0;
      }
    }
  }
  else {
    switch(uVar2) {
    case 0x301:
      bVar1 = *(byte *)(param_2 + 0x160);
      *(undefined2 *)param_1 = *(undefined2 *)(param_2 + 0x15e);
      param_1[2] = bVar1;
      bVar1 = *(byte *)(param_2 + 0x163);
      *(undefined2 *)(param_1 + 5) = *(undefined2 *)(param_2 + 0x161);
      param_1[3] = 0xff;
      param_1[7] = bVar1;
      *param_1 = *param_1 ^ 2;
      param_1[4] = 0xfe;
      return 0;
    case 0x306:
      goto switchD_c069d16c_caseD_1;
    case 0x308:
      if (*(int *)(param_2 + 0x144) << 0x1c < 0) goto switchD_c069d1ac_caseD_30a;
      break;
    case 0x30a:
switchD_c069d1ac_caseD_30a:
      uVar3 = __ipv6_isatap_ifid(param_1,**(undefined4 **)(param_2 + 0x1d8),
                                 &switchD_c069d1ac::switchdataD_c069d1b0,param_4);
      return uVar3;
    }
  }
  return 0xffffffff;
}
