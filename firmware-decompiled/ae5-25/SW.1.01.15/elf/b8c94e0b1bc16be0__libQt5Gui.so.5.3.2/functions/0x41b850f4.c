// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b62ffa，读写参数对象字段。
// 名称：FUN_41b850f4
// 地址：0x41b850f4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_41b850f4(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  *param_1 = param_2;
  uVar1 = param_4[1];
  uVar2 = param_4[2];
  uVar3 = param_4[3];
  param_1[1] = *param_4;
  param_1[2] = uVar1;
  param_1[3] = uVar2;
  param_1[4] = uVar3;
  uVar1 = param_3[1];
  uVar2 = param_3[2];
  uVar3 = param_3[3];
  param_1[5] = *param_3;
  param_1[6] = uVar1;
  param_1[7] = uVar2;
  param_1[8] = uVar3;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  param_1[0x213] = 0;
  param_1[0x219] = 4;
  *(undefined1 *)(param_1 + 0x21c) = 0;
  FUN_41b62ffa(param_1);
  return param_1;
}
