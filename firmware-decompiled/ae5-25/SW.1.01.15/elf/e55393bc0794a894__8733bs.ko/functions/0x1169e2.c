// 功能：实现 halbtc8733b_cfg_rfe_type：处理相关业务逻辑；按多分支选择处理路径，读写参数对象字段，使用常量 0x2eb、0x2ed、0x2e8。
// 名称：halbtc8733b_cfg_rfe_type
// 地址：0x1169e2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halbtc8733b_cfg_rfe_type(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined1 *)(param_1 + 0x2eb) = *(undefined1 *)(param_1 + 0x12);
  *(undefined1 *)(param_1 + 0x2ed) = 0;
  *(undefined1 *)(param_1 + 0x2e8) = 0;
  *(undefined1 *)(param_1 + 0x2ea) = 0;
  *(undefined1 *)(param_1 + 0x2ec) = 0;
  *(undefined1 *)(param_1 + 0x2e9) = 0;
  *(undefined1 *)(param_1 + 0x2ee) = 0;
  *(undefined1 *)(param_1 + 0x2ef) = 0;
  *(undefined1 *)(param_1 + 0x2f0) = 0;
  switch(*(undefined1 *)(param_1 + 0x12)) {
  case 2:
  case 4:
  case 9:
    *(undefined1 *)(param_1 + 0x2f1) = 1;
    if (*(byte *)(param_1 + 0x116) < 3) {
      (**(code **)(param_1 + 0x3d0))(param_1,0,0xe,0x80c3,param_4);
      (**(code **)(param_1 + 0x3d0))(param_1,0,0x22,0xff50);
      (**(code **)(param_1 + 0x3d0))(param_1,0,0xe,0xc3);
    }
    break;
  case 3:
    *(undefined1 *)(param_1 + 0x2f1) = 0;
    break;
  case 5:
    *(undefined1 *)(param_1 + 0x2f1) = 0;
    break;
  case 6:
    *(undefined1 *)(param_1 + 0x2e8) = 1;
    *(undefined1 *)(param_1 + 0x2ec) = 3;
    break;
  case 7:
    *(undefined1 *)(param_1 + 0x2e8) = 1;
    *(undefined1 *)(param_1 + 0x2ec) = 3;
  }
  *(undefined1 *)(param_1 + 0xd2) = 0;
  return;
}
