// 功能：读取 fw_version_88xx。
// 名称：get_fw_version_88xx
// 地址：0xc45cc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 get_fw_version_88xx(int param_1,undefined2 *param_2)

{
  if (param_2 == (undefined2 *)0x0) {
    return 0x2c;
  }
  if (*(int *)(param_1 + 0x1d0) == 0) {
    return 0x54;
  }
  *param_2 = *(undefined2 *)(param_1 + 0x140);
  *(undefined1 *)(param_2 + 1) = *(undefined1 *)(param_1 + 0x142);
  *(undefined1 *)((int)param_2 + 3) = *(undefined1 *)(param_1 + 0x143);
  param_2[2] = *(undefined2 *)(param_1 + 0x144);
  *(undefined1 *)(param_2 + 4) = *(undefined1 *)(param_1 + 0x148);
  *(undefined1 *)((int)param_2 + 9) = *(undefined1 *)(param_1 + 0x149);
  *(undefined1 *)(param_2 + 5) = *(undefined1 *)(param_1 + 0x14a);
  *(undefined1 *)((int)param_2 + 0xb) = *(undefined1 *)(param_1 + 0x14b);
  param_2[3] = *(undefined2 *)(param_1 + 0x146);
  return 0;
}
