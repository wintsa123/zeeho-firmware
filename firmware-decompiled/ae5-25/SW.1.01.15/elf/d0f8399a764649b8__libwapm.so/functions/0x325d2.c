// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，包含循环遍历，读写参数对象字段。
// 名称：FUN_000325d2
// 地址：0x325d2
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_000325d2(int param_1,int param_2,void *param_3)

{
  int iVar1;
  short *__dest;

  __dest = (short *)(param_1 + 8);
  memcpy(__dest,__dest + *(int *)(param_1 + 0x2f34),
         ((int)*(short *)(param_1 + 0xc28) - *(int *)(param_1 + 0x2f34)) * 2);
  memcpy(__dest + ((int)*(short *)(param_1 + 0xc28) - *(int *)(param_1 + 0x2f34)),param_3,
         *(int *)(param_1 + 0x2f34) << 1);
  for (iVar1 = 0; iVar1 < *(short *)(param_1 + 0xc28); iVar1 = iVar1 + 1) {
    *(short *)(param_2 + iVar1 * 2) =
         (short)((int)*(short *)(*(int *)(param_1 + 4) + iVar1 * 2) * (int)*__dest + 0x2000 >> 0xe);
    __dest = __dest + 1;
  }
  return;
}
