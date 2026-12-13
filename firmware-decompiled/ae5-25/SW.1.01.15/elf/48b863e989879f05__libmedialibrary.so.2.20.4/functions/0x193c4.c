// 功能：MediaLibDBManagerImpl：设置 DBFileMaxSize。
// 名称：setDBFileMaxSize
// 地址：0x193c4
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaLibDBManagerImpl::setDBFileMaxSize(int) */

void media_library::MediaLibDBManagerImpl::setDBFileMaxSize(int param_1)

{
  int in_r1;

  if (in_r1 < 1) {
    __android_log_print(6,"mediaLibraryDB","%s:%d max size of Database file <= 0 error",
                        "setDBFileMaxSize",0x3d0);
  }
  else {
    *(int *)(param_1 + 0x24) = in_r1;
  }
  return;
}
