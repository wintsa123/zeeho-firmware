// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00438398，根据条件分支处理，读写参数对象字段，使用常量 0x1a0、0x1c0。
// 名称：FUN_000fc3cc
// 地址：0xfc3cc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000fc3cc(int param_1)

{
  undefined8 uVar1;

  uVar1 = 0;
  if (*(uint *)(param_1 + 0x1a0) < 9) {
    uVar1 = *(undefined8 *)(&DAT_00438398 + (*(uint *)(param_1 + 0x1a0) - 1) * 8);
  }
  *(undefined8 *)(param_1 + 0x1c0) = uVar1;
  return;
}
