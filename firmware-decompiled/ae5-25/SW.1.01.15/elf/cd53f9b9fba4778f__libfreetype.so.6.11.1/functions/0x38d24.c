// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_realloc、memcpy，操作全局量 DAT_00044088，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00038d24
// 地址：0x38d24
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00038d24(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  void *pvVar2;
  int local_1c;

  local_1c = 0;
  iVar1 = ft_mem_realloc(*(undefined4 *)(&DAT_00044088 + param_1),1,*(int *)(param_1 + 0x58),
                         *(int *)(param_1 + 0x58) + param_3 + 1,*(undefined4 *)(param_1 + 0x54),
                         &local_1c);
  *(int *)(param_1 + 0x54) = iVar1;
  if (local_1c == 0) {
    pvVar2 = memcpy((void *)(iVar1 + *(int *)(param_1 + 0x58)),param_2,param_3);
    *(undefined1 *)((int)pvVar2 + param_3) = 10;
    *(size_t *)(param_1 + 0x58) = param_3 + 1 + *(int *)(param_1 + 0x58);
  }
  return local_1c;
}
