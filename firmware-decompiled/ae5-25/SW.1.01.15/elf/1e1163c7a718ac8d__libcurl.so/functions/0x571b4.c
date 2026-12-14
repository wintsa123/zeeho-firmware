// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00076d40，根据条件分支处理，读写参数对象字段，使用常量 0x16c、0x128。
// 名称：FUN_000571b4
// 地址：0x571b4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_000571b4(undefined4 *param_1)

{
  int iVar1;

  if ((undefined *)*param_1 == &DAT_00076d40) {
    iVar1 = param_1[3] + 0x16c;
  }
  else {
    iVar1 = param_1[3] + 0x128;
  }
  return iVar1;
}
