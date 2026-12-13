// 功能：通过过程链接表转发对 std::terminate 的调用。
// 名称：terminate
// 地址：0x174d8
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::terminate(void)

{
                    /* WARNING: Subroutine does not return */
  terminate();
}
