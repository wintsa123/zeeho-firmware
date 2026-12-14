// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00122eb0、DAT_00122d80，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000c7f98
// 地址：0xc7f98
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
FUN_000c7f98(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  switch(param_2) {
  case 0:
  case 10:
    *param_3 = &DAT_00122eb0;
    *param_4 = 3;
    *param_5 = 8;
    return 0;
  case 1:
  case 6:
    *param_3 = &DAT_00122d80;
    *param_4 = 9;
    *param_5 = 4;
    return 0;
  case 2:
    *param_3 = &_LANCHOR0;
    *param_4 = 7;
    *param_5 = 0;
    return 0;
  case 3:
    *param_3 = &DAT_00122cc0;
    *param_4 = 8;
    *param_5 = 1;
    return 0;
  case 4:
    *param_3 = &DAT_00122d00;
    *param_4 = 8;
    *param_5 = 2;
    return 0;
  case 5:
    *param_3 = &DAT_00122d40;
    *param_4 = 8;
    *param_5 = 3;
    return 0;
  case 7:
    *param_3 = &DAT_00122dc8;
    *param_4 = 8;
    *param_5 = 5;
    return 0;
  case 8:
    *param_3 = &DAT_00122e08;
    *param_4 = 0xb;
    *param_5 = 6;
    return 0;
  case 9:
    *param_3 = &DAT_00122e60;
    *param_4 = 10;
    *param_5 = 7;
    return 0;
  case 0xb:
    *param_3 = &DAT_00122ec8;
    *param_4 = 4;
    *param_5 = 9;
    return 0;
  case 0xc:
    *param_3 = &DAT_00122ee8;
    *param_4 = 1;
    *param_5 = 10;
    return 0;
  case 0xd:
    *param_3 = &DAT_00122ef0;
    *param_4 = 3;
    *param_5 = 0xb;
    return 0;
  case 0xe:
    *param_3 = &DAT_00122f08;
    *param_4 = 2;
    *param_5 = 0xc;
    return 0;
  case 0xf:
  case 0x13:
    *param_3 = &DAT_00122f18;
    *param_4 = 2;
    *param_5 = 0xd;
    return 0;
  case 0x10:
  case 0x12:
    *param_3 = &DAT_00122f28;
    *param_4 = 2;
    *param_5 = 0xe;
    return 0;
  case 0x11:
    *param_3 = &DAT_00122f38;
    *param_4 = 2;
    *param_5 = 0xf;
    return 0;
  default:
    return 0x50;
  }
}
