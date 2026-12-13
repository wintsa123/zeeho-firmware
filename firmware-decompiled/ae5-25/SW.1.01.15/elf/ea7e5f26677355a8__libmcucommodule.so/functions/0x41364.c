// 功能：MCUCOMModule：关闭 MCULogFile。
// 名称：closeMCULogFile
// 地址：0x41364
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::closeMCULogFile() */

void __thiscall MCUCOMModule::closeMCULogFile(MCUCOMModule *this)

{
  if (0 < DAT_00099960) {
    close(DAT_00099960);
    DAT_00099960 = 0;
    this[0x101590] = (MCUCOMModule)0x0;
  }
  return;
}
