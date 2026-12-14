// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_free、FUN_0002174c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00021790
// 地址：0x21790
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00021790(int *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(*param_1 + 100);
  if ((char)param_1[0x49] != '\0') {
    param_1[0x4a] = 0;
    *(undefined1 *)(param_1 + 0x49) = 0;
  }
  ft_mem_free(uVar1,param_1[0x3d]);
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  ft_mem_free(uVar1,param_1[0x3f]);
  param_1[0x3f] = 0;
  *(undefined2 *)(param_1 + 0x3e) = 0;
  FUN_0002174c(param_1 + 0x40);
  ft_mem_free(uVar1,param_1[0x1f]);
  param_1[0x1f] = 0;
  ft_mem_free(uVar1,param_1[0x22]);
  param_1[0x22] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  *(undefined2 *)(param_1 + 0x4b) = 0;
  return;
}
