// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00075870，根据条件分支处理，读写参数对象字段，使用常量 0x7d8、0x470。
// 名称：FUN_00039560
// 地址：0x39560
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00039560(int param_1)

{
  int iVar1;

  if (*(int *)(param_1 + 0x7d8) != 0) {
    return 0;
  }
  iVar1 = (*DAT_00075870)(*(int *)(param_1 + 0x470) + 1);
  *(int *)(param_1 + 0x7d8) = iVar1;
  if (iVar1 == 0) {
    return 0x1b;
  }
  return 0;
}
