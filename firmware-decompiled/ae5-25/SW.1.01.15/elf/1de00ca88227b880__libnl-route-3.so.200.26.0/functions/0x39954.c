// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00039954
// 地址：0x39954
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00039954(int param_1)

{
  void *pvVar1;

  if (*(undefined8 **)(param_1 + 0x37c) != (undefined8 *)0x0) {
    **(undefined8 **)(param_1 + 0x37c) = 0;
    return 0;
  }
  pvVar1 = calloc(1,8);
  if (pvVar1 == (void *)0x0) {
    return 0xfffffffb;
  }
  *(void **)(param_1 + 0x37c) = pvVar1;
  return 0;
}
