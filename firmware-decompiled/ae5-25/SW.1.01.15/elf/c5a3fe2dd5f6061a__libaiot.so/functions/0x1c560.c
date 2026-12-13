// 功能：功能未能确认；检查条件 *param_2 != 0。
// 名称：_download_deep_free_task_desc
// 地址：0x1c560
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 _download_deep_free_task_desc(int param_1,int *param_2)

{
  if (param_2 != (int *)0x0) {
    if (*param_2 != 0) {
      (**(code **)(param_1 + 4))();
      *param_2 = 0;
    }
    if (param_2[1] != 0) {
      (**(code **)(param_1 + 4))();
      param_2[1] = 0;
    }
    if (param_2[2] != 0) {
      (**(code **)(param_1 + 4))();
      param_2[2] = 0;
    }
    if (param_2[7] != 0) {
      (**(code **)(param_1 + 4))();
      param_2[7] = 0;
    }
    if (param_2[8] != 0) {
      (**(code **)(param_1 + 4))();
      param_2[8] = 0;
    }
    if (param_2[9] != 0) {
      (**(code **)(param_1 + 4))();
      param_2[9] = 0;
    }
    if (param_2[0xb] != 0) {
      (**(code **)(param_1 + 4))();
      param_2[0xb] = 0;
    }
    if (param_2[0xc] != 0) {
      (**(code **)(param_1 + 4))();
      param_2[0xc] = 0;
    }
  }
  return 0;
}
