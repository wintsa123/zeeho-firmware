// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、nl_cb_get、time，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001dd9c
// 地址：0x1dd9c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined2 * FUN_0001dd9c(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  time_t tVar3;

  puVar1 = calloc(1,0x34);
  if (puVar1 != (undefined2 *)0x0) {
    *(undefined4 *)(puVar1 + 0xc) = 0xffffffff;
    uVar2 = nl_cb_get(param_1);
    *puVar1 = 0x10;
    puVar1[6] = 0x10;
    *(undefined4 *)(puVar1 + 0x16) = uVar2;
    tVar3 = time((time_t *)0x0);
    *(undefined4 *)(puVar1 + 0x14) = 4;
    *(time_t *)(puVar1 + 0x10) = tVar3;
    *(time_t *)(puVar1 + 0x12) = tVar3;
  }
  return puVar1;
}
