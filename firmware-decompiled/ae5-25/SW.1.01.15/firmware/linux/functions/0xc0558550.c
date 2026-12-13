// 功能：功能未能确认；可见函数指针操作。
// 名称：tty_port_carrier_raised
// 地址：0xc0558550
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tty_port_carrier_raised(int param_1)

{
  undefined4 uVar1;

  if ((code *)**(undefined4 **)(param_1 + 0x54) == (code *)0x0) {
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0xc0558556. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)**(undefined4 **)(param_1 + 0x54))();
  return uVar1;
}
