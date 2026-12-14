// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002b4c0
// 地址：0x2b4c0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined1 *
FUN_0002b4c0(undefined1 param_1,undefined2 param_2,undefined1 param_3,void *param_4,size_t param_5)

{
  undefined1 *puVar1;

  puVar1 = calloc(1,param_5 + 8);
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = param_1;
    *(undefined2 *)(puVar1 + 2) = param_2;
    puVar1[1] = param_3;
    *(size_t *)(puVar1 + 4) = param_5;
    if (param_5 != 0) {
      memcpy(puVar1 + 8,param_4,param_5);
      return puVar1;
    }
  }
  return puVar1;
}
