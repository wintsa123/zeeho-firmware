// 功能：总线属性的 sysfs show 包装：取总线对象的 show 回调并以总线指针调用，缺回调返回 0。
// 名称：bus_attr_show
// 地址：0xc05846a4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 bus_attr_show(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (*(code **)(param_2 + 8) == (code *)0x0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc05846ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_2 + 8))(*(undefined4 *)(param_1 + 0x78),param_3);
  return uVar1;
}
