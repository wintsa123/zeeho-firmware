// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02de0d10
// 地址：0x2de0d10
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02de0d10(char *param_1)

{
  uint uVar1;

  if ((byte)(*param_1 - 0x30) < 10) {
    uVar1 = (uint)(byte)(*param_1 - 0x30) * 10;
    if ((byte)(param_1[1] - 0x30) < 10) {
      uVar1 = (uVar1 + (byte)(param_1[1] - 0x30)) * 10;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1 / 10;
}
