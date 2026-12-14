// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001d698、memcpy、FUN_00016e20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00024420
// 地址：0x24420
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined1 * FUN_00024420(undefined4 param_1,undefined4 param_2,undefined4 *param_3,size_t *param_4)

{
  undefined1 *puVar1;
  undefined1 *__dest;

  puVar1 = (undefined1 *)FUN_0001d698(param_1,param_2,*param_4 + 0x25,0,param_4);
  if (puVar1 != (undefined1 *)0x0) {
    __dest = puVar1 + 0x24;
    memcpy(__dest,(void *)*param_3,*param_4);
    FUN_00016e20(__dest);
    *(undefined1 **)(puVar1 + 0xc) = __dest;
    *puVar1 = (char)param_2;
  }
  return puVar1;
}
