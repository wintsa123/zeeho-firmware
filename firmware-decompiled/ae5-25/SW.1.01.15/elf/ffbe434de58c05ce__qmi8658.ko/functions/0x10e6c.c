// 功能：内部函数：作为内部辅助例程执行数据处理；调用 qmi8658_write_reg、qmi8658_read_reg，操作全局量 LAB_00010ee8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00010e6c
// 地址：0x10e6c
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

void FUN_00010e6c(uint param_1,byte param_2)

{
  byte local_9 [5];

  if (param_1 == 0x40) {
    *(undefined2 *)(_LANCHOR1 + 0x248) = 0x40;
    goto LAB_00010ee8;
  }
  if (param_1 < 0x41) {
    if (param_1 == 0x20) {
      *(undefined2 *)(_LANCHOR1 + 0x248) = 0x100;
      goto LAB_00010ee8;
    }
    if (param_1 < 0x21) {
      if (param_1 == 0) {
        *(undefined2 *)(_LANCHOR1 + 0x248) = 0x400;
        goto LAB_00010ee8;
      }
      if (param_1 == 0x10) {
        *(undefined2 *)(_LANCHOR1 + 0x248) = 0x200;
        goto LAB_00010ee8;
      }
    }
    else if (param_1 == 0x30) {
      *(undefined2 *)(_LANCHOR1 + 0x248) = 0x80;
      goto LAB_00010ee8;
    }
  }
  else {
    if (param_1 == 0x60) {
      *(undefined2 *)(_LANCHOR1 + 0x248) = 0x10;
      goto LAB_00010ee8;
    }
    if (param_1 == 0x70) {
      *(undefined2 *)(_LANCHOR1 + 0x248) = 8;
      goto LAB_00010ee8;
    }
  }
  *(undefined2 *)(_LANCHOR1 + 0x248) = 0x20;
LAB_00010ee8:
  local_9[0] = param_2 | (byte)param_1;
  qmi8658_write_reg(4);
  qmi8658_read_reg(6,local_9,1);
  local_9[0] = local_9[0] & 0xf | 0x70;
  qmi8658_write_reg(6);
  return;
}
