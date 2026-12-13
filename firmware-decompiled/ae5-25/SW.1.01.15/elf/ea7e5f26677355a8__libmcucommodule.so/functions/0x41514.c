// 功能：功能未能确认；可见将 0x202 写入 this 偏移 0x270 处的操作。
// 名称：mcucom_set_ride_info_status
// 地址：0x41514
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_set_ride_info_status() */

void __thiscall MCUCOMModule::mcucom_set_ride_info_status(MCUCOMModule *this)

{
  *(undefined2 *)(this + 0x270) = 0x202;
  this[0x272] = (MCUCOMModule)0x0;
  return;
}
