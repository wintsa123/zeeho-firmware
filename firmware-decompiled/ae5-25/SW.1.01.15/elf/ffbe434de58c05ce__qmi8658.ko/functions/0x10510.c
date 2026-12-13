// 功能：功能未能确认；可见将 0x200 写入 DAT_00013688 的操作。
// 名称：qmi8658_set_layout
// 地址：0x10510
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

void qmi8658_set_layout(int param_1)

{
  if (param_1 != 0) {
    if (param_1 == 1) {
      DAT_00013688 = 0x200;
      DAT_00013684 = 0x10101ff;
      return;
    }
    if (param_1 == 2) {
      DAT_00013688 = 0x201;
      DAT_00013684 = 0x1ffff;
      return;
    }
    if (param_1 == 3) {
      DAT_00013688 = 0x200;
      DAT_00013684 = 0x101ff01;
      return;
    }
    if (param_1 == 4) {
      DAT_00013688 = 0x201;
      DAT_00013684 = 0xff01ff;
      return;
    }
    if (param_1 == 5) {
      DAT_00013688 = 0x200;
      DAT_00013684 = 0x1ff0101;
      return;
    }
    if (param_1 == 6) {
      DAT_00013688 = 0x201;
      DAT_00013684 = 0xffff01;
      return;
    }
    if (param_1 == 7) {
      DAT_00013684 = 0x1ffffff;
      DAT_00013688 = 0x200;
      return;
    }
  }
  DAT_00013688 = 0x201;
  DAT_00013684 = 0x10101;
  return;
}
