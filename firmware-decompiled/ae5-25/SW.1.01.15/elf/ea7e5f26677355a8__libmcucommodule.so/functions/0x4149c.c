// 功能：返回音效文件更新的全局状态 g_stUpdateInfo。
// 名称：mcucom_update_soundEffectFile
// 地址：0x4149c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_update_soundEffectFile() */

undefined2 MCUCOMModule::mcucom_update_soundEffectFile(void)

{
  return g_stUpdateInfo;
}
