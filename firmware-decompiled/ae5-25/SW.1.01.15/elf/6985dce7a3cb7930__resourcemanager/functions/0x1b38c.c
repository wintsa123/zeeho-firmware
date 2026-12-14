// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000145a8、FUN_0001b27c、FUN_00020bbc、FUN_00014600，使用字符串 "sendAction"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001b38c
// 地址：0x1b38c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_0001b38c(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_24 [16];

  FUN_000145a8(auStack_24,*(undefined4 *)(param_1 + 4),"sendAction",1);
  if (*(char *)(param_1 + 0x54) == '\0') {
    FUN_0001b27c(*(undefined4 *)(param_1 + 0x34),param_2,param_3);
  }
  else {
    FUN_00020bbc(*(undefined4 *)(param_1 + 4),"resource exception");
  }
  FUN_00014600(auStack_24);
  return;
}
