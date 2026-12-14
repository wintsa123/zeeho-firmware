// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ft_mem_alloc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004928c
// 地址：0x4928c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004928c(undefined4 param_1,int *param_2)

{
  int iVar1;
  int local_14 [2];

  *param_2 = 0;
  iVar1 = ft_mem_alloc(param_1,0x18,local_14);
  if (local_14[0] == 0) {
    *(undefined4 *)(iVar1 + 8) = param_1;
    *param_2 = iVar1;
  }
  return;
}
