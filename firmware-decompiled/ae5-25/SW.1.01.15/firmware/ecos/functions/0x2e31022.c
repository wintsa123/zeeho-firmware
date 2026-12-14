// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02e310e0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e31022
// 地址：0x2e31022
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ram_02e31022(uint param_1,uint param_2,uint *param_3,undefined4 *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint local_88;
  uint local_80 [24];

  if ((_DAT_ram_9c000268 >> 4 & 1) == 0) {
    uVar3 = 2160000000;
  }
  else {
    uVar3 = 1620000000;
  }
  local_80[0] = 3;
  local_80[1] = 4;
  local_80[2] = 5;
  local_80[3] = 6;
  local_80[4] = 7;
  local_80[5] = 0xf;
  local_80[6] = 8;
  local_80[7] = 9;
  local_80[8] = 10;
  local_80[9] = 0x15;
  local_80[10] = 0xc;
  local_80[0xb] = 0x19;
  local_80[0xc] = 1;
  local_80[0xd] = 1;
  local_80[0xe] = 1;
  local_80[0xf] = 1;
  local_80[0x10] = 1;
  local_80[0x11] = 2;
  local_80[0x12] = 1;
  local_80[0x13] = 1;
  local_80[0x14] = 1;
  local_80[0x15] = 2;
  local_80[0x16] = 1;
  local_80[0x17] = 2;
  local_88 = 0;
  uVar4 = 1;
  do {
    uVar2 = 0xb;
    do {
      uVar1 = local_80[uVar2 + 0xc] * (uVar3 / local_80[uVar2]) >> (uVar4 & 0x1f);
      if ((param_1 <= uVar1) && (uVar1 < param_2)) {
        if (uVar1 != 0) {
          local_88 = (uVar4 & 0xf) << 8 | 2 | (uVar2 & 0xf) << 0xc;
          goto LAB_ram_02e310e0;
        }
        break;
      }
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0xffffffff);
    uVar4 = uVar4 + 1;
    if (uVar4 == 5) {
      uVar1 = 0;
LAB_ram_02e310e0:
      *param_3 = local_88;
      *param_4 = 0;
      return uVar1;
    }
  } while( true );
}
