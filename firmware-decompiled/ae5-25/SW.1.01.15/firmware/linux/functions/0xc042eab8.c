// 功能：功能未能确认；通过 param_2 + 8 处的函数指针间接调用。
// 名称：module_attr_show
// 地址：0xc042eab8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 module_attr_show(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (*(code **)(param_2 + 8) == (code *)0x0) {
    return 0xfffffffb;
  }
                    /* WARNING: Could not recover jumptable at 0xc042eac8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_2 + 8))(param_2,param_1);
  return uVar1;
}
