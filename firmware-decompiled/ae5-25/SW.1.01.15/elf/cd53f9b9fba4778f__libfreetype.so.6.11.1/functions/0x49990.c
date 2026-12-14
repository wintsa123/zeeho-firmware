// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000496a8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00049990
// 地址：0x49990
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00049990(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_000496a8();
  if (iVar1 == 0) {
    *(undefined1 *)(param_2 + 0x5e) = 5;
  }
  return;
}
