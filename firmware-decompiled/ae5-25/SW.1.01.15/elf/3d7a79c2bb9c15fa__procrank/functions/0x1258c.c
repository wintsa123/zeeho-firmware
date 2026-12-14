// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00012cbc、free、close，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001258c
// 地址：0x1258c
// 组件：procrank
// 反编译器：Ghidra 12.2

undefined4 FUN_0001258c(void *param_1)

{
  undefined4 uVar1;
  int local_c;

  if (param_1 == (void *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    for (local_c = 0; local_c < *(int *)((int)param_1 + 0xc); local_c = local_c + 1) {
      FUN_00012cbc(*(undefined4 *)(local_c * 4 + *(int *)((int)param_1 + 8)));
    }
    free(*(void **)((int)param_1 + 8));
    close(*(int *)((int)param_1 + 0x10));
    free(param_1);
    uVar1 = 0;
  }
  return uVar1;
}
