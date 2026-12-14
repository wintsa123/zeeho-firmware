// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、strncmp，操作全局量 DAT_000e5250、DAT_000c6710，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007a898
// 地址：0x7a898
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007a898(char *param_1,size_t param_2)

{
  int iVar1;
  size_t local_18;
  uint local_c;

  local_18 = param_2;
  if (param_2 == 0xffffffff) {
    local_18 = strlen(param_1);
  }
  DAT_000e5250 = &DAT_000c6710;
  local_c = 0;
  while( true ) {
    if (0x30 < local_c) {
      return 0xffffffff;
    }
    if ((local_18 == DAT_000e5250[1]) &&
       (iVar1 = strncmp((char *)*DAT_000e5250,param_1,local_18), iVar1 == 0)) break;
    local_c = local_c + 1;
    DAT_000e5250 = DAT_000e5250 + 3;
  }
  return DAT_000e5250[2];
}
