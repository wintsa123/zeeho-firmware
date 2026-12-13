// 功能：功能未能确认；通过 param_2 + 0xc 处的函数指针间接调用。
// 名称：netdev_queue_attr_store
// 地址：0xc063acd4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 netdev_queue_attr_store(int param_1,int param_2)

{
  undefined4 uVar1;

  if (*(code **)(param_2 + 0xc) == (code *)0x0) {
    return 0xfffffffb;
  }
                    /* WARNING: Could not recover jumptable at 0xc063ace0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_2 + 0xc))(param_1 + -0xc);
  return uVar1;
}
