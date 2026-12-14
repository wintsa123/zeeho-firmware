// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150694c、FUN_4150635a，使用字符串 "bad repetition syntax"，根据条件分支处理，包含循环遍历。
// 名称：FUN_4150697c
// 地址：0x4150697c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4150697c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (*(int *)(param_1 + 100) - 0x30U < 10) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 * 10 + *(int *)(param_1 + 100) + -0x30;
      if (0x400 < iVar2) {
        FUN_4150694c(param_1,"bad repetition syntax");
        iVar2 = param_2;
      }
      iVar1 = FUN_4150635a(param_1);
      *(int *)(param_1 + 100) = iVar1;
    } while (iVar1 - 0x30U < 10);
  }
  else {
    iVar2 = param_2;
  }
  return iVar2;
}
