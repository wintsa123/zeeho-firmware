// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000214dc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00012290
// 地址：0x12290
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

void FUN_00012290(undefined4 *param_1,int param_2,uint param_3)

{
  int local_1c;
  int local_18;
  uint local_14;

  if (*(char *)(param_1 + 0xb) == '\0') {
    local_14 = param_1[10];
    while (local_14 < param_3) {
      local_18 = (**(code **)*param_1)(param_1,param_2 + local_14,&local_1c);
      local_14 = local_1c + local_14;
      if (param_3 < local_14) {
        param_1[10] = local_14 - param_3;
        param_1[9] = 0xffffffff;
      }
      else {
        if ((local_18 != -1) && (param_1[9] != -1)) {
          param_1[7] = param_1[7] + 1;
          if (1000 < (uint)param_1[7]) {
            *(undefined1 *)(param_1 + 0xb) = 1;
            return;
          }
          param_1[(byte)(&DAT_000214dc)[local_18 + param_1[9] * 0x53] + 1] =
               param_1[(byte)(&DAT_000214dc)[local_18 + param_1[9] * 0x53] + 1] + 1;
        }
        param_1[9] = local_18;
      }
    }
  }
  return;
}
