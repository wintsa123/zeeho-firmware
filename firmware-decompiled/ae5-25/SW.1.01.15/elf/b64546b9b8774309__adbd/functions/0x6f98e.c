// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112、FUN_00040136、strlen、strncasecmp，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006f98e
// 地址：0x6f98e
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0006f98e(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  size_t sVar1;
  int iVar2;
  int local_20;
  int local_1c;
  int *local_18;
  int local_14;

  if (param_4[1] == 0) {
    local_14 = 0;
    local_18 = param_4;
    while (iVar2 = FUN_00040112(param_2), local_14 < iVar2) {
      local_1c = FUN_00040136(param_2,local_14);
      (**(code **)(local_1c + 0x30))(local_1c,&local_20,0,param_1,param_4,param_3);
      sVar1 = strlen(*(char **)(local_20 + 0xc));
      if ((sVar1 == local_18[3]) &&
         (iVar2 = strncasecmp(*(char **)(local_20 + 0xc),(char *)local_18[2],local_18[3]),
         iVar2 == 0)) {
        *local_18 = local_1c;
        local_18[1] = local_20;
        return;
      }
      local_14 = local_14 + 1;
    }
  }
  return;
}
