// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0004cd2c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001b50c
// 地址：0x1b50c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

undefined * FUN_0001b50c(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;

  uVar1 = 0;
  while ((param_1 != 48000 || (param_2 << (uVar1 & 0xff) != 0x3c0))) {
    uVar1 = uVar1 + 1;
    if (uVar1 == 4) {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = 0xffffffff;
      }
      return (undefined *)0x0;
    }
  }
  if (param_3 == (undefined4 *)0x0) {
    return &DAT_0004cd2c;
  }
  *param_3 = 0;
  return &DAT_0004cd2c;
}
