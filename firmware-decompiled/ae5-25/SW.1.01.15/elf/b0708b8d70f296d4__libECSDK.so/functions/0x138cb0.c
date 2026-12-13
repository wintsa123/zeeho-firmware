// 功能：功能未能确认；可见对 opendir、ecLog 的调用。
// 名称：searchFiles
// 地址：0x138cb0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::OTAManager::searchFiles(std::__cxx11::string const&) */

void __thiscall CarbitECSDK::OTAManager::searchFiles(OTAManager *this,string *param_1)

{
  DIR *__dirp;
  dirent *pdVar1;
  char acStack_1020 [4100];

  __dirp = opendir(*(char **)param_1);
  if (__dirp == (DIR *)0x0) {
    ecLog(1,4,"ERROR","failed to open dir=%s",*(undefined4 *)param_1);
    return;
  }
  while (pdVar1 = readdir(__dirp), pdVar1 != (dirent *)0x0) {
    if (pdVar1->d_type == '\b') {
      snprintf(acStack_1020,0x1000,"%s/%s",*(char **)param_1,pdVar1->d_name);
      addToFileList(this,pdVar1->d_name,acStack_1020);
    }
  }
  closedir(__dirp);
  return;
}
