// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419296cc、FUN_41934f44、QRect::normalized、FUN_4193503a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4193505c
// 地址：0x4193505c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4193505c(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;

  if (param_4 != 0) {
    FUN_419296cc(param_2);
  }
  iVar1 = FUN_41934f44(*(undefined4 *)(param_2 + 4));
  if (iVar1 == 0) {
    QRect::normalized();
  }
  else {
    QRect::normalized();
    local_30 = FUN_4193503a(param_2,local_28);
    local_38 = local_30 - ((local_20 - local_28) + 1);
    local_30 = local_30 + -1;
    local_34 = local_24;
    local_2c = local_1c;
  }
  (**(code **)(**(int **)(param_2 + 0x29c) + 0x1c))(param_1,*(int **)(param_2 + 0x29c),&local_38);
  return param_1;
}
