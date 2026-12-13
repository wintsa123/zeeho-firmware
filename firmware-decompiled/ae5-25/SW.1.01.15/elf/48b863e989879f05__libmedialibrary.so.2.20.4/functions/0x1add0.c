// 功能：功能未能确认；可见对 __dynamic_cast、MediaLibDBManagerImpl 的调用。
// 名称：ReleaseInstance
// 地址：0x1add0
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaLibDBManager::ReleaseInstance(media_library::MediaLibDBManager*) */

void media_library::MediaLibDBManager::ReleaseInstance(MediaLibDBManager *param_1)

{
  char *__assertion;
  MediaLibDBManagerImpl *this;
  uint __line;

  if (param_1 == (MediaLibDBManager *)0x0) {
    __line = 0x3a3;
    __assertion = "instance";
  }
  else {
    this = (MediaLibDBManagerImpl *)
           __dynamic_cast(param_1,&typeinfo,&MediaLibDBManagerImpl::typeinfo,0);
    if (this != (MediaLibDBManagerImpl *)0x0) {
      MediaLibDBManagerImpl::~MediaLibDBManagerImpl(this);
      operator_delete(this);
      return;
    }
    __line = 0x3a5;
    __assertion = "impl";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"mediaLibrary/mediaLibrary/mediaLibraryDB.cpp",__line,
                "static void media_library::MediaLibDBManager::ReleaseInstance(media_library::MediaLibDBManager*)"
               );
}
