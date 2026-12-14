// 功能：sysfs 属性读取包装：调用 kobj_attribute 的 show 回调
// 名称：kobj_attr_show
// 地址：0xc052f8b0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kobj_attr_show(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (*(code **)(param_2 + 8) == (code *)0x0) {
    return 0xfffffffb;
  }
                    /* WARNING: Could not recover jumptable at 0xc052f8b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_2 + 8))();
  return uVar1;
}
