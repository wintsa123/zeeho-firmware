// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00042054
// 地址：0x42054
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00042054(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 != 0) {
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    ft_mem_free(iVar1,param_1[0xd]);
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    ft_mem_free(iVar1,param_1[0x10]);
    param_1[0x10] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    ft_mem_free(iVar1,param_1[0x14]);
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    ft_mem_free(iVar1,param_1[0x17]);
    param_1[0x17] = 0;
    ft_mem_free(iVar1,param_1[10]);
    param_1[10] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    ft_mem_free(iVar1,param_1[7]);
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[5] = 0;
    *param_1 = 0;
  }
  return;
}
