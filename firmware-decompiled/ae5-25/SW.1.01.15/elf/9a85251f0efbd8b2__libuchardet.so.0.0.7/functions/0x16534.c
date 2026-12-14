// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00048eac，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_00016534
// 地址：0x16534
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 * FUN_00016534(undefined4 *param_1,undefined4 param_2)

{
  uint local_c;

  *param_1 = &DAT_00048eac;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  param_1[5] = 0xffffffff;
  *(undefined1 *)((int)param_1 + 10) = 0;
  param_1[10] = 0;
  *(undefined1 *)((int)param_1 + 0xb) = 1;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[1] = 0;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  param_1[6] = param_2;
  for (local_c = 0; local_c < 3; local_c = local_c + 1) {
    param_1[local_c + 7] = 0;
  }
  return param_1;
}
