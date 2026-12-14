// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b2df1e、FUN_41b2d83c、FUN_41b2d856、FUN_41b2dc3e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b2e182
// 地址：0x41b2e182
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b2e182(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x54) = 0;
    FUN_41b2df1e(param_1,2,0);
    FUN_41b2d83c(param_1,0);
    FUN_41b2d856(param_1,0);
  }
  else if (0 < *(int *)(param_1 + 0xf4)) {
    return;
  }
  if (*(char *)(param_1 + 0x60) == '\0') {
    uVar1 = *(undefined4 *)(param_1 + 0x54);
  }
  else {
    uVar1 = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x5c) = uVar1;
  *(char *)(param_1 + 0x50) = (char)param_2;
  if (param_2 == 0) {
    FUN_41b2dc3e(param_1);
    return;
  }
  return;
}
