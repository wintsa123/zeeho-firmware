// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_000226a0、FUN_0002484c、FUN_0002490c、FUN_000226ee、FUN_0001ab9c，使用字符串 "Looper"，并访问全局量 PTR_FUN_00024930_1_0003fea8，读写参数对象字段。
// 名称：FUN_00024930
// 地址：0x24930
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00024930(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined1 auStack_44 [52];

  puVar1 = param_1 + 0x1a;
  *param_1 = &PTR_FUN_00024930_1_0003fea8;
  FUN_000226a0(auStack_44,"Looper","~Looper",1);
  FUN_0002484c(param_1);
  FUN_0002490c(puVar1);
  param_1[0x1c] = 0;
  param_1[0x1a] = puVar1;
  param_1[0x1b] = puVar1;
  FUN_000226ee(auStack_44);
  FUN_0001ab9c(param_1 + 0x1e);
  FUN_0002490c(puVar1);
  std::__cxx11::string::_M_dispose();
  pthread_cond_destroy((pthread_cond_t *)(param_1 + 8));
  FUN_00022400(param_1 + 1);
  return param_1;
}
