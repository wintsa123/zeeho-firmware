// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002b628、FUN_0002b634、FUN_0002b574，包含循环遍历。
// 名称：FUN_00038c10
// 地址：0x38c10
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00038c10(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_1c [16];

  FUN_0002b628(param_1,auStack_1c);
  iVar1 = FUN_0002b634(auStack_1c);
  while (iVar1 != 0) {
    FUN_0002b574(*(undefined4 *)(iVar1 + 0xc));
    iVar1 = FUN_0002b634(auStack_1c);
  }
  FUN_0002b574(param_1);
  return;
}
