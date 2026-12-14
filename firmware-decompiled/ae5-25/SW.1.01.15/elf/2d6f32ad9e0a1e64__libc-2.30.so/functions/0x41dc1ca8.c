// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_41e62b38，根据条件分支处理，读写参数对象字段，使用常量 0xfbad0000。
// 名称：FUN_41dc1ca8
// 地址：0x41dc1ca8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dc1ca8(uint *param_1,uint param_2)

{
  undefined4 *puVar1;

  param_1[0xf] = 0;
  *param_1 = param_2 | 0xfbad0000;
  if (DAT_41e62b38 != 0) {
    param_1[0xf] = 0x80;
  }
  puVar1 = (undefined4 *)param_1[0x12];
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[3] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[0xd] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined2 *)(param_1 + 0x11) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
  }
  return;
}
