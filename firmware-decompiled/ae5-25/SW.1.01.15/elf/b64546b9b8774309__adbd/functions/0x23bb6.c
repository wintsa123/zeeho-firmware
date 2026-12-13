// 功能：功能未能确认；可见函数指针操作。
// 名称：FUN_00023bb6
// 地址：0x23bb6
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00023bb6(undefined4 *param_1,char *param_2)

{
  int local_c;

  if ((param_2 == (char *)0x0) || (*(int *)(param_2 + 0x10) == 0)) {
    if ((param_2 == (char *)0x0) || (*param_2 == '\x05')) {
      local_c = -1;
    }
    else {
      local_c = *(int *)(param_2 + 4);
    }
    if (local_c == 1) {
      *param_1 = *(undefined4 *)(param_2 + 0x14);
    }
    else {
      *param_1 = 0;
    }
  }
  else if (*(int *)(*(int *)(param_2 + 0x10) + 0x10) == 0) {
    *param_1 = 0;
  }
  else {
    (**(code **)(*(int *)(param_2 + 0x10) + 0x10))(param_1,param_2);
  }
  return;
}
