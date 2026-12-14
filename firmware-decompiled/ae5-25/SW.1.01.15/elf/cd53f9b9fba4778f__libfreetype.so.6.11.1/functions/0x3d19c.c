// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_realloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003d19c
// 地址：0x3d19c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0003d19c(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int local_14;

  local_14 = 0;
  if (*(uint *)(param_1 + 0x1c) < param_2) {
    *(undefined4 *)(param_1 + 0x24) = param_3;
    uVar1 = ft_mem_realloc(param_3,4,*(uint *)(param_1 + 0x1c),param_2,
                           *(undefined4 *)(param_1 + 0x20),&local_14);
    *(undefined4 *)(param_1 + 0x20) = uVar1;
    if (local_14 != 0) {
      return local_14;
    }
    *(uint *)(param_1 + 0x1c) = param_2;
  }
  return 0;
}
