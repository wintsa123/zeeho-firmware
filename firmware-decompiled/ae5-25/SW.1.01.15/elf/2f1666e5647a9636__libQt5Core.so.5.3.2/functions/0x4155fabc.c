// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414f8be2、FUN_41501be6，操作全局量 LAB_4155fad6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4155fabc
// 地址：0x4155fabc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155fabc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int local_10;
  int iStack_c;
  undefined4 uStack_8;

  local_10 = *(int *)(param_1 + 0x10);
  uStack_8 = param_3;
  if (local_10 == 0) {
    local_10 = param_1 + 0x60;
    if (*(int *)(param_1 + 100) != 0) {
      iStack_c = *(int *)(param_1 + 100) + -1;
      *(int *)(param_1 + 100) = iStack_c;
      goto LAB_4155fad6;
    }
  }
  else if (*(int *)(param_1 + 0x14) != 0) {
    iStack_c = *(int *)(param_1 + 0x14) + -1;
    *(int *)(param_1 + 0x14) = iStack_c;
LAB_4155fad6:
    FUN_414f8be2(&local_10);
    return;
  }
  local_10 = param_1;
  iStack_c = param_2;
  FUN_41501be6();
  return;
}
