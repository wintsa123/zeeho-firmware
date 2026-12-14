// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00098b6c，操作全局量 DAT_000c5a38，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00075780
// 地址：0x75780
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00075780(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int *local_28;
  int local_24 [2];
  undefined4 local_1c;
  uint local_10;
  int local_c;

  local_28 = local_24;
  if (param_2 == (undefined4 *)0x0) {
    local_24[0] = -1;
  }
  else {
    local_c = param_2[1];
    if ((local_c < 0) || (0x1e < local_c)) {
      local_24[0] = -1;
    }
    else if ((int)(char)(&DAT_000c5a38)[local_c] == 0xffffffff) {
      local_24[0] = -1;
    }
    else {
      local_10 = (int)(char)(&DAT_000c5a38)[local_c] | 0x1000;
      local_1c = 0;
      iVar1 = FUN_00098b6c(&local_28,param_2[2],*param_2,local_10,0x2000);
      if (iVar1 < 0) {
        local_24[0] = iVar1;
      }
      else {
        *param_1 = local_1c;
      }
    }
  }
  return local_24[0];
}
