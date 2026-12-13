// 功能：功能未能确认；可见对 odm_set_bb_reg 的调用。
// 名称：restore_bb_register
// 地址：0xf6c10
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void restore_bb_register(undefined4 param_1,int param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  if (param_4 == 0) {
    return;
  }
  puVar3 = (undefined4 *)(param_2 + -4);
  puVar1 = param_3;
  do {
    puVar3 = puVar3 + 1;
    puVar2 = puVar1 + 1;
    odm_set_bb_reg(param_1,*puVar1,0xffffffff,*puVar3);
    puVar1 = puVar2;
  } while (puVar2 != param_3 + param_4);
  return;
}
