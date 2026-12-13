// 功能：构造 SysConfig 对象。
// 名称：SysConfig
// 地址：0x154fa
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* SysConfig::SysConfig() */

SysConfig * __thiscall SysConfig::SysConfig(SysConfig *this)

{
  DataSaveControl::initQSettingPath();
  DataDefault::initDataDefault();
  return this;
}
