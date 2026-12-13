// 功能：功能未能确认；可见关闭文件流的操作。
// 名称：endOta
// 地址：0x4a8a0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::endOta() */

void __thiscall apis::socket_l::CmdSocketClient::endOta(CmdSocketClient *this)

{
  if (*(FILE **)(this + 0x40) != (FILE *)0x0) {
    fclose(*(FILE **)(this + 0x40));
    *(undefined4 *)(this + 0x40) = 0;
  }
  return;
}
