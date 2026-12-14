// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x640。
// 名称：FUN_41b18022
// 地址：0x41b18022
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b18022(undefined4 *param_1,int *param_2)

{
  int local_2c;
  undefined1 auStack_28 [4];
  int *local_24;
  undefined4 *local_20;
  undefined4 local_14;

  local_2c = (**(code **)(*param_2 + 0x28))(param_2,0x640);
  if (local_2c == 0) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    local_14 = 1;
    local_24 = &local_2c;
    local_20 = param_1 + 1;
    (**(code **)(*param_2 + 0x30))(param_2,auStack_28,0);
    if (param_1[1] == 0) {
      *param_1 = 0;
    }
  }
  return;
}
