// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_42037284，根据条件分支处理，返回处理结果。
// 名称：FUN_4202cd6c
// 地址：0x4202cd6c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202cd6c(int param_1)

{
  if (param_1 - 0x61U < 0x19) {
    return *(undefined4 *)(&DAT_42037284 + (param_1 - 0x61U) * 4);
  }
  return 0;
}
