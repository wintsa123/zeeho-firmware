// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，返回处理结果。
// 名称：FUN_00073b4c
// 地址：0x73b4c
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00073b4c(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  size_t __n;

  __n = param_1[1];
  if ((int)param_2[1] <= (int)param_1[1]) {
    __n = param_2[1];
  }
  iVar1 = memcmp((void *)*param_1,(void *)*param_2,__n);
  if (iVar1 == 0) {
    iVar1 = param_1[1] - param_2[1];
  }
  return iVar1;
}
