// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_420197b4、FUN_42019184、FUN_42029b44、FUN_42029b70、FUN_42029b54，包含循环遍历，读写参数对象字段。
// 名称：FUN_4201a76c
// 地址：0x4201a76c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201a76c(int param_1)

{
  int iVar1;

  FUN_420197b4();
  FUN_42019184(param_1);
  FUN_42029b44(*(undefined4 *)(param_1 + 8));
  iVar1 = *(int *)(param_1 + 0x80);
  while (iVar1 != 0) {
    FUN_42029b70(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 8));
    iVar1 = *(int *)(param_1 + 0x80);
  }
  *(undefined4 *)(param_1 + 0x80) = 1;
  FUN_42029b54(*(undefined4 *)(param_1 + 8));
  FUN_42029b3c(*(undefined4 *)(param_1 + 4));
  *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x20;
  FUN_4201a530(param_1);
  return;
}
