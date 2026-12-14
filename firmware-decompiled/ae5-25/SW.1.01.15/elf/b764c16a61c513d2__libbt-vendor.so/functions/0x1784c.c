// 功能：实现 userial_to_tcio_baud：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x1002、0x100f、0x100d，返回处理结果。
// 名称：userial_to_tcio_baud
// 地址：0x1784c
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

bool userial_to_tcio_baud(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (param_1 == 7) {
    *param_2 = 0x1002;
    return true;
  }
  if (param_1 == 0xf) {
    *param_2 = 0x100f;
    return true;
  }
  if (param_1 == 0xe) {
    *param_2 = 0x100d;
    return true;
  }
  if (param_1 == 0xd) {
    *param_2 = 0x100b;
    return true;
  }
  if (param_1 == 0xb) {
    *param_2 = 0x1008;
    return true;
  }
  if (param_1 == 0xc) {
    *param_2 = 0x100a;
    return true;
  }
  if (param_1 == 10) {
    *param_2 = 0x1007;
    return true;
  }
  if (param_1 == 9) {
    *param_2 = 0x1004;
    return true;
  }
  if (param_1 == 8) {
    *param_2 = 0x1003;
    return true;
  }
  if (param_1 == 6) {
    *param_2 = 0x1001;
    return true;
  }
  if (param_1 == 5) {
    *param_2 = 0xe;
    return true;
  }
  if (param_1 == 4) {
    *param_2 = 0xd;
    return true;
  }
  if (param_1 == 2) {
    *param_2 = 9;
    return true;
  }
  if (param_1 == 1) {
    uVar1 = 8;
  }
  else {
    uVar1 = 0x1002;
  }
  *param_2 = uVar1;
  return param_1 == 1;
}
