// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0005a518
// 地址：0x5a518
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0005a518(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5)

{
  void *pvVar1;

  if (0xfe < param_5) {
    param_5 = 0xff;
  }
  if (param_5 < 0xc) {
    param_5 = 0xc;
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[0xb] = param_5;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[3] = 300;
  param_1[5] = 0xff;
  param_1[6] = 0xc;
  param_1[9] = 0x40e00000;
  param_1[7] = 7;
  param_1[8] = 7;
  *(undefined1 *)((int)param_1 + 0x29) = 1;
  *(undefined1 *)((int)param_1 + 0x2a) = 1;
  pvVar1 = operator_new(1);
  param_1[0xc] = pvVar1;
  pvVar1 = operator_new(1);
  param_1[0xd] = pvVar1;
  return param_1;
}
