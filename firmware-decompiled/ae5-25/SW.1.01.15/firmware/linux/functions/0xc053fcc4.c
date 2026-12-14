// 功能：计算在给定 CRC 后追加 len 个零字节的 CRC-32 结果：利用 GF(2) 矩阵平方/乘法快速推进校验状态，返回移位后的 CRC。
// 名称：crc32_generic_shift
// 地址：0xc053fcc4
// 组件：Linux
// 反编译器：Ghidra 12.2

void crc32_generic_shift(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  if ((param_2 & 3) != 0) {
    iVar2 = 0;
    do {
      uVar1 = param_1 & 1;
      uVar3 = param_1 >> 1;
      iVar2 = iVar2 + 1;
      param_1 = uVar3 ^ param_3;
      if (uVar1 == 0) {
        param_1 = uVar3;
      }
    } while (iVar2 != (param_2 & 3) * 8);
  }
  param_2 = param_2 >> 2;
  if (param_2 != 0) {
    uVar1 = param_1;
    uVar3 = param_3;
    if ((int)(param_2 << 0x1f) < 0) goto LAB_c053fd26;
    while (param_2 = param_2 >> 1, uVar1 = uVar3, param_2 != 0) {
      while( true ) {
        iVar2 = 0x1f;
        uVar3 = 0;
        uVar4 = uVar1;
        if ((uVar1 & 1) != 0) {
          uVar3 = uVar1;
        }
        do {
          uVar6 = uVar3 >> 1;
          uVar5 = uVar3 & 1;
          uVar4 = uVar4 >> 1;
          uVar3 = param_3 ^ uVar6;
          if (uVar5 == 0) {
            uVar3 = uVar6;
          }
          if ((int)(uVar4 << 0x1f) < 0) {
            uVar3 = uVar3 ^ uVar1;
          }
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        uVar1 = param_1;
        if (-1 < (int)(param_2 << 0x1f)) break;
LAB_c053fd26:
        if ((uVar1 & 1) == 0) {
          param_1 = 0;
        }
        else {
          param_1 = uVar3;
        }
        iVar2 = 0x1f;
        do {
          uVar5 = param_1 >> 1;
          uVar4 = param_1 & 1;
          uVar1 = uVar1 >> 1;
          param_1 = param_3 ^ uVar5;
          if (uVar4 == 0) {
            param_1 = uVar5;
          }
          if ((int)(uVar1 << 0x1f) < 0) {
            param_1 = param_1 ^ uVar3;
          }
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        param_2 = param_2 >> 1;
        uVar1 = uVar3;
        if (param_2 == 0) {
          return;
        }
      }
    }
  }
  return;
}
