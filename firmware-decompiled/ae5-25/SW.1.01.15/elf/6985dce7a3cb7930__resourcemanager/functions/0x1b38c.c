// 功能：功能未能确认；函数体调用了 FUN_000145a8、FUN_0001b27c。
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
