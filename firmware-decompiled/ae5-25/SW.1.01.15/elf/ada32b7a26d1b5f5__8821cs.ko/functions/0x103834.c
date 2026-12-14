// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001024b4、FUN_00103184，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00103834
// 地址：0x103834
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_00103834(int param_1)

{
  if (*(char *)(param_1 + 0x5e) == '\0') {
    if (*(char *)(param_1 + 0x5a) == '\0') {
      FUN_001024b4(param_1,0,0x11);
      FUN_00103184(param_1,0,1,0x17);
    }
    else if (*(int *)(param_1 + 100) == 4) {
      FUN_001024b4(param_1,0);
      FUN_00103184(param_1,0,0,8);
    }
    else {
      FUN_001024b4(param_1,0,4);
      FUN_00103184(param_1,0,1,0x15);
    }
  }
  else {
    FUN_001024b4(param_1,0,0x1a);
    FUN_00103184(param_1,0,1,0x16);
  }
  return;
}
