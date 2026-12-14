// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00075880，根据条件分支处理，读写参数对象字段，使用常量 0x7f8、0x464、0x7fc。
// 名称：FUN_000569fc
// 地址：0x569fc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000569fc(int param_1,undefined4 param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0x7f8) != 0) {
    return 0;
  }
  iVar1 = (*DAT_00075880)(param_2,100);
  if (iVar1 == 0) {
    return 0x1b;
  }
  *(int *)(param_1 + 0x7f8) = iVar1;
  *(undefined4 *)(param_1 + 0x464) = param_2;
  *(undefined4 *)(param_1 + 0x7fc) = 1;
  return 0;
}
