// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001d698、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00024128
// 地址：0x24128
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00024128(undefined4 param_1,int param_2,int param_3)

{
  void *__dest;
  void *__dest_00;
  void *__dest_01;

  __dest = (void *)FUN_0001d698();
  if (__dest == (void *)0x0) {
    return 7;
  }
  __dest_00 = (void *)((int)__dest + param_3 * 4);
  __dest_01 = (void *)((int)__dest_00 + param_3 * 2);
  memcpy(__dest,*(void **)(param_2 + 0x20),(uint)*(ushort *)(param_2 + 0x34) << 2);
  *(void **)(param_2 + 0x20) = __dest;
  memcpy(__dest_00,*(void **)(param_2 + 4),(uint)*(ushort *)(param_2 + 0x34) << 1);
  *(void **)(param_2 + 4) = __dest_00;
  memcpy(__dest_01,*(void **)(param_2 + 0x1c),(uint)*(ushort *)(param_2 + 0x34));
  *(void **)(param_2 + 0x1c) = __dest_01;
  *(short *)(param_2 + 0x34) = (short)param_3;
  *(byte *)(param_2 + 0x37) = *(byte *)(param_2 + 0x37) | 0x10;
  return 0;
}
