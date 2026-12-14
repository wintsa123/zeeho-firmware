// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、strncasecmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006f8f0
// 地址：0x6f8f0
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0006f8f0(int param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  int iVar2;
  size_t local_2c;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  if (*(int *)(param_1 + 0x30) != 0) {
    local_2c = param_3;
    if (param_3 == 0xffffffff) {
      local_2c = strlen(param_2);
    }
    local_18 = (**(code **)(param_1 + 0x30))(param_1,0,&local_1c,0);
    for (local_14 = 0; local_14 < local_18; local_14 = local_14 + 1) {
      (**(code **)(param_1 + 0x30))(param_1,&local_20,0,*(undefined4 *)(local_14 * 4 + local_1c));
      sVar1 = strlen(*(char **)(local_20 + 0xc));
      if ((local_2c == sVar1) &&
         (iVar2 = strncasecmp(*(char **)(local_20 + 0xc),param_2,local_2c), iVar2 == 0)) {
        return local_20;
      }
    }
  }
  return 0;
}
