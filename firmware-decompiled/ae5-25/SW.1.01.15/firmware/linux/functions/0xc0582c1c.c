// 功能：执行设备属性的 store 回调：取 attr->store 函数指针并以 device 指针为参数调用。
// 名称：dev_attr_store
// 地址：0xc0582c1c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dev_attr_store(int param_1,int param_2)

{
  undefined4 uVar1;

  if (*(code **)(param_2 + 0xc) == (code *)0x0) {
    return 0xfffffffb;
  }
                    /* WARNING: Could not recover jumptable at 0xc0582c28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_2 + 0xc))(param_1 + -8);
  return uVar1;
}
