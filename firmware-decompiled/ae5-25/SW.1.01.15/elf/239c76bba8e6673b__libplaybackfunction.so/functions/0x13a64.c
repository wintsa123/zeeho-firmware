// 功能：通过过程链接表转发对 PE_FILE_CloseFile 的调用。
// 名称：PE_FILE_CloseFile
// 地址：0x13a64
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

void PE_FILE_CloseFile(void)

{
  PE_FILE_CloseFile();
  return;
}
