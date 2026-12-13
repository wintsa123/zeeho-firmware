// 功能：读取 fw_version_87xx。
// 名称：get_fw_version_87xx
// 地址：0xc09b8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 get_fw_version_87xx(int param_1,undefined2 *param_2)

{
  if (param_2 == (undefined2 *)0x0) {
    return 0x2c;
  }
  if (*(int *)(param_1 + 0x1ac) == 0) {
    return 0x54;
  }
  *param_2 = *(undefined2 *)(param_1 + 0x11c);
  *(undefined1 *)(param_2 + 1) = *(undefined1 *)(param_1 + 0x11e);
  *(undefined1 *)((int)param_2 + 3) = *(undefined1 *)(param_1 + 0x11f);
  param_2[2] = *(undefined2 *)(param_1 + 0x120);
  *(undefined1 *)(param_2 + 4) = *(undefined1 *)(param_1 + 0x124);
  *(undefined1 *)((int)param_2 + 9) = *(undefined1 *)(param_1 + 0x125);
  *(undefined1 *)(param_2 + 5) = *(undefined1 *)(param_1 + 0x126);
  *(undefined1 *)((int)param_2 + 0xb) = *(undefined1 *)(param_1 + 0x127);
  param_2[3] = *(undefined2 *)(param_1 + 0x122);
  return 0;
}
