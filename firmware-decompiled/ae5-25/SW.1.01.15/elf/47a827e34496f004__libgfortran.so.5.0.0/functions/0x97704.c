// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000229f8、pthread_mutex_lock、FUN_000976b0，操作全局量 DAT_000c4a18、DAT_000c46d4。
// 名称：FUN_00097704
// 地址：0x97704
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 *
FUN_00097704(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)FUN_000229f8(1,0x1e8,param_3,param_4,param_4);
  puVar2[0x73] = 0;
  *puVar2 = param_1;
  (((pthread_mutex_t *)(puVar2 + 0x32))->__data).__lock = 0;
  puVar2[0x33] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar2[0x34] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar2[0x35] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar2[0x36] = 0;
  puVar2[0x37] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  pthread_mutex_lock((pthread_mutex_t *)(puVar2 + 0x32));
  uVar1 = DAT_000c4a18;
  DAT_000c46d4 = (DAT_000c46d4 * 0x5853 + 10) % 0xac27;
  puVar2[4] = DAT_000c46d4;
  DAT_000c4a18 = FUN_000976b0(puVar2,uVar1);
  return puVar2;
}
