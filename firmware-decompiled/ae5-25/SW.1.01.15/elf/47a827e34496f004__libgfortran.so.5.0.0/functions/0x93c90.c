// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _gfortran_runtime_error，使用字符串 "Illegal value for record marker"，并访问全局量 DAT_000c49c4，根据条件分支处理。
// 名称：FUN_00093c90
// 地址：0x93c90
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00093c90(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;

  local_20 = param_3;
  if (DAT_000c49c4 == 0) {
    if (*(int *)(param_1 + 0x50) == 0) {
LAB_00093ca2:
      (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4),&local_20,4);
      return;
    }
LAB_00093cd2:
    local_18 = param_3 << 0x18 | (param_3 >> 8 & 0xff) << 0x10 | (param_3 >> 0x10 & 0xff) << 8 |
               param_3 >> 0x18;
    (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4),&local_18,4);
    return;
  }
  local_1c = param_4;
  if (*(int *)(param_1 + 0x50) == 0) {
    if (DAT_000c49c4 == 4) goto LAB_00093ca2;
    if (DAT_000c49c4 == 8) {
      (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4),&local_20);
      return;
    }
  }
  else {
    if (DAT_000c49c4 == 4) goto LAB_00093cd2;
    if (DAT_000c49c4 == 8) {
      local_14 = param_3 << 0x18 | (param_3 >> 8 & 0xff) << 0x10 | (param_3 >> 0x10 & 0xff) << 8 |
                 param_3 >> 0x18;
      local_18 = param_4 << 0x18 | (param_4 >> 8 & 0xff) << 0x10 | (param_4 >> 0x10 & 0xff) << 8 |
                 param_4 >> 0x18;
      (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4),&local_18);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  _gfortran_runtime_error("Illegal value for record marker");
}
