// 功能：依次读取语言与布局配置，完成显示初始化。
// 名称：exeDisConfig
// 地址：0x1552a
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* SysConfig::exeDisConfig() */

void SysConfig::exeDisConfig(void)

{
  exeLanguage();
  exeLayout();
  return;
}
