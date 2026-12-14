// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x120、0x124。
// 名称：FUN_000124b8
// 地址：0x124b8
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void FUN_000124b8(int param_1,int param_2,int param_3,int param_4)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int local_34 [2];
  int local_2c [2];

  local_34[0] = param_3;
  if (*(char *)(param_2 + 0x48) != '\0') {
    (**(code **)(param_1 + 0x50))(*(undefined4 *)(param_1 + 4),param_3,param_4 - param_3);
    return;
  }
  if (*(int *)(param_1 + 0x90) == param_2) {
    piVar3 = (int *)(param_1 + 0x120);
    piVar2 = (int *)(param_1 + 0x124);
  }
  else {
    piVar3 = *(int **)(param_1 + 300);
    piVar2 = piVar3 + 1;
  }
  do {
    local_2c[0] = *(int *)(param_1 + 0x2c);
    (**(code **)(param_2 + 0x3c))(param_2,local_34,param_4,local_2c,*(undefined4 *)(param_1 + 0x30))
    ;
    pcVar1 = *(code **)(param_1 + 0x50);
    *piVar2 = local_34[0];
    (*pcVar1)(*(undefined4 *)(param_1 + 4),*(int *)(param_1 + 0x2c),
              local_2c[0] - *(int *)(param_1 + 0x2c));
    *piVar3 = local_34[0];
  } while (local_34[0] != param_4);
  return;
}
