// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005618c，操作全局量 DAT_00075880，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00056a5c
// 地址：0x56a5c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00056a5c(int param_1,undefined4 param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0xc5c) != 0) {
    FUN_0005618c();
  }
  iVar1 = (*DAT_00075880)(param_2,4);
  if (iVar1 == 0) {
    return 0x1b;
  }
  *(undefined4 *)(param_1 + 0xc5c) = param_2;
  *(int *)(param_1 + 0xc60) = iVar1;
  return 0;
}
