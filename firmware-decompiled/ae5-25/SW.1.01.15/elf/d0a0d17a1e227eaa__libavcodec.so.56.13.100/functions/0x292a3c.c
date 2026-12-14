// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00ac7080、DAT_00ac713c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00292a3c
// 地址：0x292a3c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_00292a3c(undefined4 *param_1,byte *param_2)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;

  uVar3 = param_1[2] - (uint)*(ushort *)(&DAT_00ac7080 + (uint)*param_2 * 2);
  param_1[2] = uVar3;
  if ((uint)param_1[3] >> 0x10 < uVar3) {
    if ((int)(uVar3 * 0x10000) < 0) {
      uVar3 = *param_2 & 1;
    }
    else {
      uVar6 = (uint)*param_2;
      if (uVar3 < *(ushort *)(&DAT_00ac7080 + uVar6 * 2)) {
        uVar3 = ~uVar6;
        bVar2 = (&DAT_00ac713c)[uVar6];
      }
      else {
        bVar2 = (&DAT_00ac7020)[uVar6];
        uVar3 = uVar6;
      }
      uVar3 = uVar3 & 1;
      *param_2 = bVar2;
      uVar6 = param_1[3];
      iVar1 = param_1[2];
      do {
        if ((uVar6 & 0xff) == 0) {
          pcVar4 = (char *)*param_1;
          param_1[3] = uVar6 - 0x100;
          if (*pcVar4 == -1) {
            if ((byte)pcVar4[1] < 0x90) {
              *param_1 = pcVar4 + 1;
              uVar6 = uVar6 + (uint)(byte)pcVar4[1] * -0x200 + 0xfd02;
            }
            else {
              uVar6 = uVar6 - 0xff;
            }
          }
          else {
            *param_1 = pcVar4 + 1;
            uVar6 = uVar6 + (uint)(byte)pcVar4[1] * -0x100 + 0xfe01;
          }
        }
        uVar6 = uVar6 << 1;
        iVar5 = iVar1 << 0x11;
        param_1[2] = iVar1 << 1;
        param_1[3] = uVar6;
        iVar1 = iVar1 << 1;
      } while (-1 < iVar5);
    }
  }
  else {
    param_1[3] = param_1[3] + uVar3 * -0x10000;
    uVar6 = (uint)*(ushort *)(&DAT_00ac7080 + (uint)*param_2 * 2);
    if (uVar3 < uVar6) {
      param_1[2] = uVar6;
      uVar3 = (uint)*param_2;
      *param_2 = (&DAT_00ac7020)[uVar3];
    }
    else {
      param_1[2] = uVar6;
      uVar3 = ~(uint)*param_2;
      *param_2 = (&DAT_00ac713c)[*param_2];
    }
    uVar3 = uVar3 & 1;
    uVar6 = param_1[3];
    iVar1 = param_1[2];
    do {
      if ((uVar6 & 0xff) == 0) {
        pcVar4 = (char *)*param_1;
        param_1[3] = uVar6 - 0x100;
        if (*pcVar4 == -1) {
          if ((byte)pcVar4[1] < 0x90) {
            *param_1 = pcVar4 + 1;
            uVar6 = uVar6 + (uint)(byte)pcVar4[1] * -0x200 + 0xfd02;
          }
          else {
            uVar6 = uVar6 - 0xff;
          }
        }
        else {
          *param_1 = pcVar4 + 1;
          uVar6 = uVar6 + (uint)(byte)pcVar4[1] * -0x100 + 0xfe01;
        }
      }
      uVar6 = uVar6 << 1;
      iVar5 = iVar1 << 0x11;
      param_1[2] = iVar1 << 1;
      param_1[3] = uVar6;
      iVar1 = iVar1 << 1;
    } while (-1 < iVar5);
  }
  return uVar3;
}
