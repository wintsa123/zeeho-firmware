// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_crc，操作全局量 DAT_007acb80，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0024b0e0
// 地址：0x24b0e0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

byte FUN_0024b0e0(byte *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;

  uVar6 = param_2 + 2U >> 3;
  uVar1 = av_crc(&DAT_007acb80,*(undefined4 *)(&DAT_007acb80 + (*param_1 & 0x3f) * 4),param_1 + 1,
                 uVar6 - 2);
  uVar4 = param_2 + 2U & 7;
  uVar1 = param_1[uVar6 - 1] ^ uVar1;
  bVar3 = (byte)uVar1;
  if (uVar4 != 0) {
    uVar2 = uVar1 << 1;
    uVar5 = (uint)param_1[uVar6];
    if ((int)(uVar1 << 0x18) < 0) {
      uVar2 = uVar2 ^ 0x11d;
    }
    uVar2 = uVar2 ^ param_1[uVar6] >> 7;
    bVar3 = (byte)uVar2;
    if (uVar4 != 1) {
      uVar1 = uVar2 << 1;
      bVar7 = (int)(uVar2 << 0x18) < 0;
      if (bVar7) {
        uVar1 = uVar1 ^ 0x11c;
      }
      if (bVar7) {
        uVar1 = uVar1 ^ 1;
      }
      uVar1 = (uVar5 & 0x7f) >> 6 ^ uVar1;
      bVar3 = (byte)uVar1;
      if (uVar4 != 2) {
        uVar6 = uVar1 << 1;
        bVar7 = (int)(uVar1 << 0x18) < 0;
        if (bVar7) {
          uVar6 = uVar6 ^ 0x11c;
        }
        if (bVar7) {
          uVar6 = uVar6 ^ 1;
        }
        uVar6 = (uVar5 & 0x3f) >> 5 ^ uVar6;
        bVar3 = (byte)uVar6;
        if (uVar4 != 3) {
          uVar1 = uVar6 << 1;
          bVar7 = (int)(uVar6 << 0x18) < 0;
          if (bVar7) {
            uVar1 = uVar1 ^ 0x11c;
          }
          if (bVar7) {
            uVar1 = uVar1 ^ 1;
          }
          uVar1 = (uVar5 & 0x1f) >> 4 ^ uVar1;
          bVar3 = (byte)uVar1;
          if (uVar4 != 4) {
            uVar6 = uVar1 << 1;
            bVar7 = (int)(uVar1 << 0x18) < 0;
            if (bVar7) {
              uVar6 = uVar6 ^ 0x11c;
            }
            if (bVar7) {
              uVar6 = uVar6 ^ 1;
            }
            uVar6 = (uVar5 & 0xf) >> 3 ^ uVar6;
            bVar3 = (byte)uVar6;
            if (uVar4 != 5) {
              uVar1 = uVar6 << 1;
              bVar7 = (int)(uVar6 << 0x18) < 0;
              if (bVar7) {
                uVar1 = uVar1 ^ 0x11c;
              }
              if (bVar7) {
                uVar1 = uVar1 ^ 1;
              }
              uVar1 = (uVar5 & 7) >> 2 ^ uVar1;
              bVar3 = (byte)uVar1;
              if (uVar4 == 7) {
                bVar3 = (byte)(uVar1 << 1);
                bVar7 = (int)(uVar1 << 0x18) < 0;
                if (bVar7) {
                  bVar3 = bVar3 ^ 0x1c;
                }
                if (bVar7) {
                  bVar3 = bVar3 ^ 1;
                }
                bVar3 = (byte)((uVar5 & 3) >> 1) ^ bVar3;
              }
            }
          }
        }
      }
    }
  }
  return bVar3;
}
