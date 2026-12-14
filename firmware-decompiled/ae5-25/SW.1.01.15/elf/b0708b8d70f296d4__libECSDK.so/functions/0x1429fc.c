// 功能：实现 utf8nvalid：处理相关业务逻辑；操作全局量 LAB_00142a00，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：utf8nvalid
// 地址：0x1429fc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

byte * utf8nvalid(byte *param_1,uint param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;

  pbVar2 = param_1;
LAB_00142a00:
  do {
    uVar3 = (int)pbVar2 - (int)param_1;
    while( true ) {
      if (param_2 <= uVar3) {
        return (byte *)0x0;
      }
      bVar1 = *pbVar2;
      if (bVar1 == 0) {
        return (byte *)0x0;
      }
      uVar3 = param_2 - uVar3;
      if ((bVar1 & 0xf8) == 0xf0) {
        if (uVar3 < 4) {
          return pbVar2;
        }
        if ((pbVar2[1] & 0xc0) != 0x80) {
          return pbVar2;
        }
        if ((pbVar2[2] & 0xc0) != 0x80) {
          return pbVar2;
        }
        if ((pbVar2[3] & 0xc0) != 0x80) {
          return pbVar2;
        }
        if ((pbVar2[4] & 0xc0) == 0x80) {
          return pbVar2;
        }
        if (((bVar1 & 7) == 0) && ((pbVar2[1] & 0x30) == 0)) {
          return pbVar2;
        }
        pbVar2 = pbVar2 + 4;
        goto LAB_00142a00;
      }
      if ((bVar1 & 0xf0) == 0xe0) {
        if (uVar3 < 3) {
          return pbVar2;
        }
        if ((pbVar2[1] & 0xc0) != 0x80) {
          return pbVar2;
        }
        if ((pbVar2[2] & 0xc0) != 0x80) {
          return pbVar2;
        }
        if ((pbVar2[3] & 0xc0) == 0x80) {
          return pbVar2;
        }
        if (((bVar1 & 0xf) == 0) && (-1 < (int)((uint)pbVar2[1] << 0x1a))) {
          return pbVar2;
        }
        pbVar2 = pbVar2 + 3;
        goto LAB_00142a00;
      }
      if ((bVar1 & 0xe0) == 0xc0) break;
      if ((int)((uint)bVar1 << 0x18) < 0) {
        return pbVar2;
      }
      pbVar2 = pbVar2 + 1;
      uVar3 = (int)pbVar2 - (int)param_1;
    }
    if ((((uVar3 == 1) || ((pbVar2[1] & 0xc0) != 0x80)) || ((pbVar2[2] & 0xc0) == 0x80)) ||
       ((bVar1 & 0x1e) == 0)) {
      return pbVar2;
    }
    pbVar2 = pbVar2 + 2;
  } while( true );
}
