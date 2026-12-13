// 功能：读取 cpu_mode_87xx。
// 名称：get_cpu_mode_87xx
// 地址：0xc0d34
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 get_cpu_mode_87xx(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;

  if (1 < *(int *)(param_1 + 0x1ac) - 1U) {
    return 0x54;
  }
  if (*(int *)(param_1 + 0x1b0) == 0) {
    *param_2 = 0;
  }
  else if (*(int *)(param_1 + 0x1b0) == 2) {
    *param_2 = 2;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x104);
    iVar1 = (**(code **)(iVar2 + 200))(param_1,0x84);
    if (iVar1 == 5) {
      *param_2 = 2;
      *(undefined4 *)(param_1 + 0x1b0) = 2;
      (**(code **)(iVar2 + 0xcc))(param_1,0x84,0);
    }
    else {
      *param_2 = 1;
    }
  }
  return 0;
}
