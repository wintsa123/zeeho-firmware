// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_421855b4、memcpy、__bionic_memory_barrier，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_421856a4
// 地址：0x421856a4
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

undefined1 * FUN_421856a4(void *param_1,size_t param_2,size_t *param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  size_t local_1c;
  size_t *psStack_18;

  local_1c = param_2;
  psStack_18 = param_3;
  puVar1 = (undefined1 *)FUN_421855b4(param_2 + 0x15,&local_1c,param_3,param_4,param_1);
  if (puVar1 != (undefined1 *)0x0) {
    memcpy(puVar1 + 0x14,param_1,param_2);
    puVar1[param_2 + 0x14] = 0;
    *puVar1 = (char)param_2;
    __bionic_memory_barrier();
    *param_3 = local_1c;
  }
  return puVar1;
}
