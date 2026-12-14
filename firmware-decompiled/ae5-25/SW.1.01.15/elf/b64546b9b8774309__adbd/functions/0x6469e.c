// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002963a、FUN_0008dc06、FUN_0008e972、FUN_0002dd6e、FUN_0008e830，使用字符串 "ec_key.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006469e
// 地址：0x6469e
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0006469e(int param_1)

{
  int iVar1;

  if ((param_1 != 0) &&
     (iVar1 = FUN_0002963a(param_1 + 0x18,0xffffffff,0x21,"ec_key.c",0x6f), iVar1 < 1)) {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_0008dc06(*(undefined4 *)(param_1 + 4));
    }
    if (*(int *)(param_1 + 8) != 0) {
      FUN_0008e972(*(undefined4 *)(param_1 + 8));
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_0002dd6e(*(undefined4 *)(param_1 + 0xc));
    }
    FUN_0008e830(param_1 + 0x1c);
    FUN_0002b000(param_1,0x20);
    FUN_0002a054(param_1);
  }
  return;
}
