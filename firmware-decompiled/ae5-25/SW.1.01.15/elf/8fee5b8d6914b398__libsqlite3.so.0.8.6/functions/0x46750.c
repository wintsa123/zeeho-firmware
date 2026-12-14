// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000466b4、FUN_00042b28，操作全局量 LAB_00046720，根据条件分支处理，包含循环遍历。
// 名称：FUN_00046750
// 地址：0x46750
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00046750(int param_1,int param_2,int param_3)

{
  int iVar1;

  while( true ) {
    if (param_1 == 0) {
      if (param_3 != 0) {
        *(byte *)(param_3 + 0x40) = *(byte *)(param_3 + 0x40) & 0xdf;
      }
      return 0;
    }
    if ((param_3 != param_1) && ((param_2 == 0 || (param_2 == *(int *)(param_1 + 0x34))))) break;
    param_1 = *(int *)(param_1 + 8);
  }
  do {
    if ((param_1 == param_3) || ((param_2 != 0 && (*(int *)(param_1 + 0x34) != param_2)))) {
LAB_00046720:
      param_1 = *(int *)(param_1 + 8);
    }
    else {
      if (*(byte *)(param_1 + 0x42) - 1 < 2) {
        iVar1 = FUN_000466b4(param_1);
        if (iVar1 != 0) {
          return iVar1;
        }
        goto LAB_00046720;
      }
      FUN_00042b28();
      param_1 = *(int *)(param_1 + 8);
    }
    if (param_1 == 0) {
      return 0;
    }
  } while( true );
}
