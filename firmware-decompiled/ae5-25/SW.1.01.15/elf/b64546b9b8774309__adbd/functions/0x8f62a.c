// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029df8、FUN_00020326，使用字符串 "ec_mult.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_0008f62a
// 地址：0x8f62a
// 组件：adbd
// 反编译器：Ghidra 12.2

int * FUN_0008f62a(int param_1)

{
  int *piVar1;

  if (param_1 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_00029df8(0x1c,"ec_mult.c",0x69);
    if (piVar1 == (int *)0x0) {
      FUN_00020326(0x10,0xc4,0x41,"ec_mult.c",0x6c);
    }
    else {
      *piVar1 = param_1;
      piVar1[1] = 8;
      piVar1[2] = 0;
      piVar1[3] = 4;
      piVar1[4] = 0;
      piVar1[5] = 0;
      piVar1[6] = 1;
    }
  }
  return piVar1;
}
