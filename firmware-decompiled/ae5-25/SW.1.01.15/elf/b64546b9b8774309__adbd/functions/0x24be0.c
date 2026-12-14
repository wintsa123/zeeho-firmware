// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000b112c，根据条件分支处理，返回处理结果。
// 名称：FUN_00024be0
// 地址：0x24be0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00024be0(int param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0) || (0x1e < param_1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(&DAT_000b112c + param_1 * 4);
  }
  return uVar1;
}
