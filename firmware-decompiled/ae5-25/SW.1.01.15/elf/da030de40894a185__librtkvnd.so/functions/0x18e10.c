// 功能：实现 hw_lpm_ctrl_cback：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x00018e36，反编译提示：通过 bt_vendor_cbacks + 0xc 处的函数指针间接调用。
// 名称：hw_lpm_ctrl_cback
// 地址：0x18e10
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void hw_lpm_ctrl_cback(int param_1)

{
  if (bt_vendor_cbacks == 0) {
    return;
  }
  (**(code **)(bt_vendor_cbacks + 0xc))(*(char *)(param_1 + 0xd) != '\0');
                    /* WARNING: Could not recover jumptable at 0x00018e36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(bt_vendor_cbacks + 0x18))(param_1);
  return;
}
