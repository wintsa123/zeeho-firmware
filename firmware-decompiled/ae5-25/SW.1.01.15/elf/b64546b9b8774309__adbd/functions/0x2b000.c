// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memchr，操作全局量 DAT_000e4c6c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002b000
// 地址：0x2b000
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0002b000(char *param_1,size_t param_2)

{
  void *pvVar1;
  uint local_14;
  size_t local_10;
  char *local_c;

  local_14 = (uint)DAT_000e4c6c;
  local_10 = param_2;
  local_c = param_1;
  while (local_10 != 0) {
    *local_c = (char)local_14;
    local_14 = local_14 + ((uint)(local_c + 1) & 0xf) + 0x11;
    local_10 = local_10 - 1;
    local_c = local_c + 1;
  }
  pvVar1 = memchr(param_1,local_14 & 0xff,param_2);
  if (pvVar1 != (void *)0x0) {
    local_14._0_1_ = (char)local_14 + (char)pvVar1 + '?';
  }
  DAT_000e4c6c = (char)local_14;
  return;
}
