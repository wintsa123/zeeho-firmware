// 功能：更新 vsyscall。
// 名称：update_vsyscall
// 地址：0xc0411768
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void update_vsyscall(int *param_1)

{
  uint uVar1;

  if (DAT_c078d054 == '\0') {
    return;
  }
  uVar1 = param_1[7];
  DAT_c0835010 = param_1[0x1c];
  DAT_c0835014 = param_1[0x1e];
  DAT_c083500c = (uint)param_1[8] >> (uVar1 & 0xff) | param_1[9] << (0x20 - uVar1 & 0xff) |
                 (uint)param_1[9] >> (uVar1 - 0x20 & 0xff);
  DAT_c0835008 = param_1[0x18];
  DAT_c0835004 = (ushort)*(byte *)(*param_1 + 0x24);
  if (*(byte *)(*param_1 + 0x24) != 0) {
    DAT_c0835020 = param_1[4];
    DAT_c0835024 = param_1[5];
    DAT_c0835030 = param_1[8];
    DAT_c0835034 = param_1[9];
    DAT_c083501c = param_1[6];
    DAT_c0835028 = param_1[2];
    DAT_c083502c = param_1[3];
    DAT_c0835006 = (undefined2)param_1[7];
    DAT_c0835018 = DAT_c0835008;
  }
  DAT_c0835000 = DAT_c0835000 + 2;
  flush_dcache_page(_DAT_c08424f8 + 0x106a0);
  return;
}
