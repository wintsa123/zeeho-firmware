// 功能：功能未能确认；函数体调用了 FUN_000145a8、FUN_00014600。
// 名称：FUN_0001467c
// 地址：0x1467c
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int FUN_0001467c(int param_1)

{
  undefined1 auStack_1c [16];

  FUN_000145a8(auStack_1c,"ArbitrationMachine","~ArbitrationMachine",1);
  FUN_00014600(auStack_1c);
  FUN_000141e8(param_1 + 8);
  FUN_00014660(param_1 + 4);
  return param_1;
}
