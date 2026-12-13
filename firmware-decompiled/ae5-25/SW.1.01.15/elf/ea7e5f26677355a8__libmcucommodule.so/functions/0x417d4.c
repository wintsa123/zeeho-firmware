// 功能：读取并返回 this 偏移 0x180 处的字段。
// 名称：mcucom_get_versionStatus
// 地址：0x417d4
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_get_versionStatus() */

undefined4 __thiscall MCUCOMModule::mcucom_get_versionStatus(MCUCOMModule *this)

{
  return *(undefined4 *)(this + 0x180);
}
