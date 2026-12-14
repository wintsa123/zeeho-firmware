// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02e868b8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d3527c
// 地址：0x2d3527c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined * FUN_ram_02d3527c(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;

  uVar1 = 0;
  while ((param_1 != 48000 || (param_2 << (uVar1 & 0x1f) != 0x3c0))) {
    uVar1 = uVar1 + 1;
    if (uVar1 == 4) {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = 0xffffffff;
      }
      return (undefined *)0x0;
    }
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  return &DAT_ram_02e868b8;
}
