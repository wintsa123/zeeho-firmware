// 功能：功能未能确认；通过 param_2 + 8 处的函数指针间接调用。
// 名称：drv_attr_show
// 地址：0xc0584678
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 drv_attr_show(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (*(code **)(param_2 + 8) == (code *)0x0) {
    return 0xfffffffb;
  }
                    /* WARNING: Could not recover jumptable at 0xc0584680. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_2 + 8))(*(undefined4 *)(param_1 + 0x48),param_3);
  return uVar1;
}
