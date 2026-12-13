// 功能：功能未能确认；通过 param_2 + 0xc 处的函数指针间接调用。
// 名称：drv_attr_store
// 地址：0xc0584688
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 drv_attr_store(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (*(code **)(param_2 + 0xc) == (code *)0x0) {
    return 0xfffffffb;
  }
                    /* WARNING: Could not recover jumptable at 0xc0584698. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_2 + 0xc))(*(undefined4 *)(param_1 + 0x48),param_3,param_4);
  return uVar1;
}
