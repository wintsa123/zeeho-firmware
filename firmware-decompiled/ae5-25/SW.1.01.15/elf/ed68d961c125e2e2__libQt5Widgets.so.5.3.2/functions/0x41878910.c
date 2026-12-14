// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4187a598、FUN_418787ea，读写参数对象字段。
// 名称：FUN_41878910
// 地址：0x41878910
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41878910(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar1 = FUN_4187a598(param_2);
  uVar3 = param_2[3];
  param_1[5] = 0;
  param_1[3] = uVar3;
  *param_1 = uVar1;
  param_1[1] = uVar3;
  uVar1 = *param_2;
  param_1[2] = 0x7ffff;
  *(undefined2 *)(param_1 + 4) = 0x100;
  param_1[1] = param_2[5];
  param_1[2] = param_2[7];
  uVar2 = FUN_418787ea(uVar1);
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *(char *)(param_1 + 4) = (char)((uVar2 & 3) >> 1);
  return;
}
