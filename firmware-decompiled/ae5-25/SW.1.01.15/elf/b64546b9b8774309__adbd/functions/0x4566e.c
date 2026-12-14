// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112、FUN_00040136、FUN_00045294，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0004566e
// 地址：0x4566e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004566e(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 *local_ac [26];
  undefined1 auStack_44 [4];
  undefined4 local_40;
  undefined4 local_38;
  undefined4 local_10;
  int local_c;

  local_10 = 0;
  if (param_1 != 0) {
    local_ac[0] = auStack_44;
    local_c = 0;
    local_40 = param_3;
    local_38 = param_2;
    while (iVar1 = FUN_00040112(param_1), local_c < iVar1) {
      local_10 = FUN_00040136(param_1,local_c);
      iVar1 = FUN_00045294(local_10,local_ac);
      if (iVar1 == 0) {
        return local_10;
      }
      local_c = local_c + 1;
    }
  }
  return 0;
}
