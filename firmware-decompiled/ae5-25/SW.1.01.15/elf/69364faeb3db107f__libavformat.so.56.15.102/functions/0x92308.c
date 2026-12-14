// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000977d0、FUN_00097998、strncmp，使用字符串 "<SAMI>"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00092308
// 地址：0x92308
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00092308(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_b0 [8];
  undefined1 auStack_a8 [160];

  FUN_000977d0(auStack_a8,*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
  FUN_00097998(auStack_a8,acStack_b0,6);
  iVar1 = strncmp(acStack_b0,"<SAMI>",6);
  if (iVar1 == 0) {
    uVar2 = 100;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
