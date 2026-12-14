// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ERR_put_error、FUN_00066b28，使用字符串 "crypto/asn1/a_int.c"，并访问全局量 LAB_00067a7a，根据条件分支处理。
// 名称：FUN_00067968
// 地址：0x67968
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00067968(uint *param_1,undefined4 param_2,undefined4 *param_3,byte *param_4)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte bVar7;
  byte *pbVar8;
  byte local_20;
  byte local_1f;
  byte local_1e;
  byte local_1d;
  byte local_1c;
  byte local_1b;
  byte local_1a;
  byte local_19;

  if (param_4 == (byte *)0x0) {
    ERR_put_error(0xd,0xe2,0xde,"crypto/asn1/a_int.c",0x9a);
    return 0;
  }
  pbVar2 = (byte *)*param_3;
  if (param_4 == (byte *)0x1) {
    FUN_00066b28(&local_20);
    uVar3 = (uint)local_20;
    uVar5 = 0;
    goto LAB_00067a7a;
  }
  bVar1 = *pbVar2;
  if (bVar1 == 0) {
LAB_00067986:
    if ((bVar1 & 0x80) == (pbVar2[1] & 0x80)) {
      ERR_put_error(0xd,0xe2,0xdd,"crypto/asn1/a_int.c",0xbb);
      return 0;
    }
    pbVar8 = param_4 + -1;
    if ((byte *)0x8 < pbVar8) {
LAB_00067aa0:
      ERR_put_error(0xd,0x65,0xdf,"crypto/asn1/a_int.c",0x267);
      return 0;
    }
    FUN_00066b28(&local_20,param_2,pbVar2,param_4);
    uVar3 = (uint)local_20;
    uVar4 = uVar3;
    uVar5 = 0;
    param_4 = pbVar8;
    if (pbVar8 == (byte *)0x1) goto LAB_00067a7a;
  }
  else {
    if (bVar1 == 0xff) {
      bVar7 = 0;
      pbVar8 = pbVar2;
      do {
        pbVar6 = pbVar8 + (2 - (int)pbVar2);
        pbVar8 = pbVar8 + 1;
        bVar7 = bVar7 | *pbVar8;
      } while (pbVar6 < param_4);
      if (bVar7 != 0) goto LAB_00067986;
    }
    if ((byte *)0x8 < param_4) goto LAB_00067aa0;
    FUN_00066b28(&local_20,param_2,pbVar2,param_4);
    uVar4 = (uint)local_20;
  }
  uVar3 = uVar4 << 8 | (uint)local_1f;
  uVar5 = 0;
  if (param_4 != (byte *)0x2) {
    uVar3 = uVar3 << 8 | (uint)local_1e;
    uVar5 = 0;
    if (param_4 != (byte *)0x3) {
      uVar3 = uVar3 << 8 | (uint)local_1d;
      uVar5 = 0;
      if ((param_4 != (byte *)0x4) &&
         (uVar3 = uVar3 << 8 | (uint)local_1c, uVar5 = uVar4, param_4 != (byte *)0x5)) {
        uVar5 = uVar4 << 8 | (uint)local_1f;
        uVar3 = uVar3 << 8 | (uint)local_1b;
        if (param_4 != (byte *)0x6) {
          uVar5 = uVar5 << 8 | (uint)local_1e;
          uVar3 = uVar3 << 8 | (uint)local_1a;
          if (param_4 == (byte *)0x8) {
            uVar5 = uVar5 << 8 | (uint)local_1d;
            uVar3 = uVar3 << 8 | (uint)local_19;
          }
        }
      }
    }
  }
LAB_00067a7a:
  *param_1 = uVar3;
  param_1[1] = uVar5;
  return 1;
}
