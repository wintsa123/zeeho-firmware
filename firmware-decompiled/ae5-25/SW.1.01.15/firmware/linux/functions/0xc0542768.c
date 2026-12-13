// 功能：功能未能确认；通过 *param_1 + 8 处的函数指针间接调用。
// 名称：textsearch_find_continuous
// 地址：0xc0542768
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
textsearch_find_continuous(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  param_1[2] = -0x3fabd803;
  param_2[1] = param_4;
  param_2[2] = param_3;
  *param_2 = 0;
  uVar1 = (**(code **)(*param_1 + 8))();
  if ((code *)param_1[3] != (code *)0x0) {
    (*(code *)param_1[3])(param_1,param_2);
  }
  return uVar1;
}
