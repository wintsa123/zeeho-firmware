// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002b0ba、FUN_000404fc，操作全局量 DAT_000e4c70，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002b372
// 地址：0x2b372
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002b372(int param_1,uint param_2)

{
  int iVar1;
  uint local_24 [2];
  int local_1c;
  int local_14;
  uint local_10;
  int local_c;

  local_c = 0;
  if ((param_1 != 0) && ((DAT_000e4c70 != 0 || (iVar1 = FUN_0002b0ba(), iVar1 != 0)))) {
    local_10 = param_2 & 0x8000;
    local_24[0] = param_2 & 0xffff7fff;
    local_1c = param_1;
    while (local_14 = FUN_000404fc(DAT_000e4c70,local_24), local_14 != 0) {
      if ((*(int *)(local_14 + 4) == 0) || (local_10 != 0)) {
        return *(undefined4 *)(local_14 + 0xc);
      }
      local_c = local_c + 1;
      if (10 < local_c) {
        return 0;
      }
      local_1c = *(int *)(local_14 + 0xc);
    }
  }
  return 0;
}
