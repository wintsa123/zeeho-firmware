// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ft_mem_alloc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004da78
// 地址：0x4da78
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0004da78(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int local_1c;

  puVar1 = (undefined4 *)ft_mem_alloc(param_2,0x10,&local_1c);
  if (local_1c == 0) {
    puVar1[1] = param_3;
    *puVar1 = param_3;
    puVar1[2] = param_4;
    puVar1[3] = 2;
    *param_1 = param_2;
    param_1[1] = puVar1;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return;
}
