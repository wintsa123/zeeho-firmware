// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41934f44、FUN_41934ff8、FUN_4193503a，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_419350bc
// 地址：0x419350bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_419350bc(int *param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_20 = param_1;
  local_1c = param_2;
  local_18 = param_3;
  local_14 = param_4;
  iVar2 = FUN_41934f44(*(undefined4 *)(param_2 + 4));
  if (iVar2 == 0) {
    FUN_41934ff8(param_1,param_3);
  }
  else {
    FUN_41934ff8(&local_20,param_3);
    piVar1 = local_20;
    iVar2 = FUN_4193503a(param_2,local_20);
    *param_1 = iVar2 - ((local_18 - (int)piVar1) + 1);
    param_1[2] = iVar2 + -1;
    param_1[1] = local_1c;
    param_1[3] = local_14;
  }
  return param_1;
}
