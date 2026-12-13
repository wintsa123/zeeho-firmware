// 功能：功能未能确认；可见对 qmi8658_write_reg、qmi8658_read_reg 的调用。
// 名称：FUN_00010f1e
// 地址：0x10f1e
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

void FUN_00010f1e(uint param_1,byte param_2)

{
  byte local_9 [5];

  if (param_1 == 0x20) {
    *(undefined2 *)(_LANCHOR1 + 0x238) = 0x1000;
  }
  else {
    if (param_1 < 0x21) {
      if ((param_1 != 0) && (param_1 == 0x10)) {
        *(undefined2 *)(_LANCHOR1 + 0x238) = 0x2000;
        goto LAB_00010f68;
      }
    }
    else if (param_1 == 0x30) {
      *(undefined2 *)(_LANCHOR1 + 0x238) = 0x800;
      goto LAB_00010f68;
    }
    *(undefined2 *)(_LANCHOR1 + 0x238) = 0x4000;
  }
LAB_00010f68:
  local_9[0] = param_2 | (byte)param_1;
  qmi8658_write_reg(3);
  qmi8658_read_reg(6,local_9,1);
  local_9[0] = local_9[0] & 0xfc | 7;
  qmi8658_write_reg(6);
  return;
}
