// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x17c、0x17e、0x17f。
// 名称：FUN_00084a24
// 地址：0x84a24
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00084a24(undefined4 *param_1)

{
  undefined4 *puVar2;
  undefined4 *puVar1;

  puVar1 = param_1;
  do {
    puVar2 = puVar1;
    puVar1 = puVar2 + 2;
    *puVar2 = 0;
    puVar2[1] = 0;
  } while (puVar1 != param_1 + 0x17c);
  *puVar1 = 0;
  puVar2[3] = 0;
  param_1[0x17e] = 0;
  param_1[0x17f] = 0;
  param_1[0x180] = 0;
  param_1[0x181] = 0;
  param_1[0x182] = 0;
  param_1[0x183] = 0;
  param_1[0x184] = 0;
  param_1[0x185] = 0;
  param_1[0x188] = 0;
  param_1[0x189] = 0;
  param_1[0x186] = 0;
  param_1[0x187] = 0x40490000;
  return;
}
