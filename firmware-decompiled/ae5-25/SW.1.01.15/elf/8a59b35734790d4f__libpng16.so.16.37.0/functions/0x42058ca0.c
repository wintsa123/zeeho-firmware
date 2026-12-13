// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_42058ca0
// 地址：0x42058ca0
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void * FUN_42058ca0(int param_1,size_t param_2)

{
  void *pvVar1;

  if (param_2 == 0) {
    return (void *)0x0;
  }
  if ((param_1 == 0) || (*(code **)(param_1 + 0x3a8) == (code *)0x0)) {
    pvVar1 = malloc(param_2);
    return pvVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x42058cac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)(**(code **)(param_1 + 0x3a8))();
  return pvVar1;
}
