// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00023304、FUN_00021dc8、FUN_00023d34、pthread_attr_setstacksize，使用字符串 "Sanitizer: increasing stacksize %zu->%zu "，并访问全局量 DAT_000c2a84，根据条件分支处理。
// 名称：FUN_00023328
// 地址：0x23328
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00023328(pthread_attr_t *param_1)

{
  int iVar1;
  uint __stacksize;
  int local_18;
  uint local_14;

  local_18 = 0;
  local_14 = 0;
  FUN_00023304(param_1,&local_18,&local_14);
  if ((local_18 == 0) || (local_18 + local_14 == 0)) {
    iVar1 = FUN_00021dc8();
    __stacksize = iVar1 + 0x20000;
    if ((local_14 == 0 || local_14 <= __stacksize) && (local_14 != 0 && __stacksize != local_14)) {
      if (DAT_000c2a84 != 0) {
        FUN_00023d34("Sanitizer: increasing stacksize %zu->%zu\n",local_14,__stacksize);
      }
      pthread_attr_setstacksize(param_1,__stacksize);
      return;
    }
  }
  else {
    iVar1 = FUN_00021dc8();
    if (local_14 < iVar1 + 0x20000U) {
      FUN_00023d34("Sanitizer: pre-allocated stack size is insufficient: %zu < %zu\n");
      FUN_00023d34("Sanitizer: pthread_create is likely to fail.\n");
      return;
    }
  }
  return;
}
