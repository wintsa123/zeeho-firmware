// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4150a54c、FUN_41506a34，读写参数对象字段。
// 名称：FUN_41506f72
// 地址：0x41506f72
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41506f72(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  *param_1 = 1;
  FUN_4150a54c(param_1 + 2,0x20);
  param_1[3] = 0;
  param_1[4] = 0xffffffff;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined2 *)(param_1 + 0xb) = 0x101;
  *(undefined1 *)((int)param_1 + 0x2e) = 0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 1;
  param_1[0x13] = 0;
  FUN_41506a34(param_1 + 0x14,0,extraout_r2,param_4);
  return;
}
