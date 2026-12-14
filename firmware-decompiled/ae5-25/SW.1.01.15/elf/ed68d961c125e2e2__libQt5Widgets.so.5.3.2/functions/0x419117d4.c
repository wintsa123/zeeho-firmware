// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41911758，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_419117d4
// 地址：0x419117d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_419117d4(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  if (*(char *)(param_2 + 0x94) == '\0') {
    iVar1 = param_3[1];
    *param_1 = *param_3;
    param_1[1] = iVar1;
  }
  else {
    iVar1 = *param_3;
    iVar2 = param_3[1];
    FUN_41911758(&local_38,param_2 + 0x14);
    FUN_41911758(&local_30,param_2 + 0x34);
    FUN_41911758(&local_28,param_2 + 0x54);
    FUN_41911758(&local_20,param_2 + 0x74);
    if (local_2c < local_34) {
      local_2c = local_34;
    }
    if (local_2c < iVar2) {
      local_2c = iVar2;
    }
    if (local_20 < local_28) {
      local_20 = local_28;
    }
    if (local_20 < iVar1) {
      local_20 = iVar1;
    }
    *param_1 = local_38 + local_30 + local_20;
    param_1[1] = local_24 + local_1c + local_2c;
  }
  return param_1;
}
