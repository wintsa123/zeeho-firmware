// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e556c4、FUN_ram_02e55902，操作全局量 LAB_ram_02e559ac、UNK_ram_02eb9618，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e5594e
// 地址：0x2e5594e
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e5594e(uint param_1)

{
  int iVar1;
  int unaff_gp;

  *(short *)(unaff_gp + 0x20868) = (short)param_1;
  FUN_ram_02e556c4();
  _DAT_ram_9c001f04 = 0x6003;
  iVar1 = 0;
  do {
    if ((param_1 & 1) != 0) {
      if (iVar1 == 0) {
        _DAT_ram_9c001f0c = 0x6981;
        goto LAB_ram_02e559ac;
      }
      if ((((iVar1 == 1) || (iVar1 == 5)) || (iVar1 == 9)) ||
         (((iVar1 == 2 || (iVar1 == 6)) || (iVar1 == 10)))) {
        _DAT_ram_9c001f0c = 0x6883;
        goto LAB_ram_02e559ac;
      }
      break;
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 >> 1;
  } while (iVar1 != 0xc);
  _DAT_ram_9c001f0c = *(undefined4 *)(&UNK_ram_02eb9618 + iVar1 * 4);
LAB_ram_02e559ac:
  _DAT_ram_9c001f10 = 0x6003;
  _DAT_ram_9c001f00 = *(uint *)(&UNK_ram_02eb9680 + iVar1 * 4) | 0x4000;
  _DAT_ram_9c001f14 = _DAT_ram_9c001f0c;
  FUN_ram_02e55902();
  return;
}
