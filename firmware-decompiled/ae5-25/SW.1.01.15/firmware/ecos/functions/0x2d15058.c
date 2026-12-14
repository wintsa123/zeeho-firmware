// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d15122、LAB_ram_02d15128，根据条件分支处理，使用常量 0x7ff、0xfffff、0x7fffff，返回处理结果。
// 名称：FUN_ram_02d15058
// 地址：0x2d15058
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d15058(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  uVar3 = param_2 >> 0x14 & 0x7ff;
  uVar5 = (param_2 & 0xfffff) << 3 | param_1 >> 0x1d;
  uVar1 = param_1 << 3;
  if ((uVar3 + 1 & 0x7ff) < 2) {
    if (uVar3 == 0) {
      if (uVar5 != 0 || uVar1 != 0) {
LAB_ram_02d15122:
        uVar1 = 0;
        uVar2 = 0;
        goto LAB_ram_02d15128;
      }
      uVar2 = 0;
      uVar1 = 0;
LAB_ram_02d150fc:
      uVar1 = uVar1 & 0x7fffff;
      uVar2 = uVar2 & 0xff;
      goto LAB_ram_02d150d8;
    }
    if (uVar5 != 0 || uVar1 != 0) {
      uVar1 = uVar5 << 3 | 0x2000000;
      uVar2 = 0xff;
      goto LAB_ram_02d150a0;
    }
  }
  else {
    uVar2 = uVar3 - 0x380;
    if ((int)uVar2 < 0xff) {
      if ((int)uVar2 < 1) {
        if ((int)uVar2 < -0x17) goto LAB_ram_02d15122;
        uVar2 = 0x39e - uVar3;
        uVar5 = uVar5 | 0x800000;
        if ((int)uVar2 < 0x20) {
          uVar1 = uVar5 << (uVar3 - 0x37e & 0x1f) | (uint)(uVar1 << (uVar3 - 0x37e & 0x1f) != 0) |
                  uVar1 >> (uVar2 & 0x1f);
          uVar2 = 0;
        }
        else {
          if (uVar2 == 0x20) {
            iVar4 = 0;
          }
          else {
            iVar4 = uVar5 << (uVar3 - 0x35e & 0x1f);
          }
          uVar1 = (uint)(uVar1 != 0 || iVar4 != 0) | uVar5 >> (0x37e - uVar3 & 0x1f);
          uVar2 = 0;
        }
      }
      else {
        uVar1 = uVar5 << 3 | (uint)((param_1 & 0x3ffffff) != 0) | (param_1 & 0x1fffffff) >> 0x1a;
      }
LAB_ram_02d150a0:
      if (((uVar1 & 7) != 0) && ((uVar1 & 0xf) != 4)) {
        uVar1 = uVar1 + 4;
      }
      if ((uVar1 & 0x4000000) == 0) {
LAB_ram_02d15128:
        uVar1 = uVar1 >> 3;
        if (uVar2 == 0xff) {
          uVar2 = 0xff;
          if (uVar1 == 0) {
            uVar1 = 0;
          }
          else {
            uVar1 = uVar1 & 0x7fffff | 0x400000;
          }
          goto LAB_ram_02d150d8;
        }
        goto LAB_ram_02d150fc;
      }
      if (uVar2 + 1 != 0xff) {
        uVar1 = (uVar1 & 0x3ffffff) >> 3;
        uVar2 = uVar2 + 1 & 0xff;
        goto LAB_ram_02d150d8;
      }
    }
  }
  uVar2 = 0xff;
  uVar1 = 0;
LAB_ram_02d150d8:
  return param_2 & 0x80000000 | uVar1 | uVar2 << 0x17;
}
