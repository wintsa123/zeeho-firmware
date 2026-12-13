// 功能：读取并返回 this 偏移 0xc2 处的字段。
// 名称：mcucom_get_tire_fault_popup
// 地址：0x41870
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_get_tire_fault_popup() */

undefined4 __thiscall MCUCOMModule::mcucom_get_tire_fault_popup(MCUCOMModule *this)

{
  return *(undefined4 *)(this + 0xc2);
}
