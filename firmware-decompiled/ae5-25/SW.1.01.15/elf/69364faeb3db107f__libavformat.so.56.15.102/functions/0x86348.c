// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_free，包含循环遍历，读写参数对象字段。
// 名称：FUN_00086348
// 地址：0x86348
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00086348(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0x208);
  while (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 0x18);
    av_free(*(undefined4 *)(iVar1 + 4));
    av_free(*(undefined4 *)(param_1 + 0x208));
    *(int *)(param_1 + 0x208) = iVar2;
    iVar1 = iVar2;
  }
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x20c) = 0;
  *(undefined4 *)(param_1 + 0x204) = 0;
  return;
}
