// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001293c、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000156f0
// 地址：0x156f0
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 FUN_000156f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int local_18;
  void *local_14;
  int local_10;
  uint local_c;

  local_14 = (void *)0x0;
  local_18 = 0;
  cVar1 = FUN_0001293c(param_2,param_3,&local_14,&local_18);
  if ((cVar1 == '\x01') && (local_18 != 0)) {
    for (local_c = 0; local_c < 100; local_c = local_c + 1) {
      if (*(char *)(local_c + param_1 + 0x198) == '\x01') {
        local_10 = (**(code **)(**(int **)(param_1 + (local_c + 2) * 4) + 0xc))
                             (*(undefined4 *)(param_1 + (local_c + 2) * 4),local_14,local_18);
        if (local_10 == 1) {
          *(uint *)(param_1 + 0x1fc) = local_c;
          *(undefined4 *)(param_1 + 4) = 1;
          break;
        }
        if (local_10 == 2) {
          *(undefined1 *)(local_c + param_1 + 0x198) = 0;
          *(int *)(param_1 + 0x200) = *(int *)(param_1 + 0x200) + -1;
          if (*(int *)(param_1 + 0x200) == 0) {
            *(undefined4 *)(param_1 + 4) = 2;
            break;
          }
        }
      }
    }
  }
  if (local_14 != (void *)0x0) {
    free(local_14);
  }
  return *(undefined4 *)(param_1 + 4);
}
