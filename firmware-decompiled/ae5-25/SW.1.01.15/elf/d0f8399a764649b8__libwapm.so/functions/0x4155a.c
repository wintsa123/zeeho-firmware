// 功能：功能未能确认；可见关闭文件流的操作。
// 名称：CloseFile
// 地址：0x4155a
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::FileWrapperImpl::CloseFile() */

void __thiscall webrtc::FileWrapperImpl::CloseFile(FileWrapperImpl *this)

{
  if (*(FILE **)(this + 8) != (FILE *)0x0) {
    fclose(*(FILE **)(this + 8));
    *(undefined4 *)(this + 8) = 0;
  }
  memset(this + 0x18,0,0x400);
  this[0xc] = (FileWrapperImpl)0x0;
  return;
}
