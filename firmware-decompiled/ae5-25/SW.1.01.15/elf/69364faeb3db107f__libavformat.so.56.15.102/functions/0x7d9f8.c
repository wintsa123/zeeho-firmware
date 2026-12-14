// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_free_packet，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007d9f8
// 地址：0x7d9f8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0007d9f8(int param_1)

{
  int iVar1;
  uint uVar2;

  if (*(int *)(param_1 + 0x18) != 0) {
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 4;
      uVar2 = uVar2 + 1;
      av_free_packet(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c) + iVar1) + 0xc));
    } while (uVar2 < *(uint *)(param_1 + 0x18));
  }
  return 0;
}
