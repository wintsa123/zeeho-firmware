// 功能：功能未能确认；可见对 fork、QString::toStdString_abi_cxx11_ 的调用。
// 名称：unZIPEggFilePackage
// 地址：0x42c58
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::unZIPEggFilePackage() */

void MCUCOMModule::unZIPEggFilePackage(void)

{
  __pid_t __pid;
  int local_2c;
  undefined4 local_28;

  local_2c = 0;
  __pid = fork();
  if (__pid == 0) {
    QString::toStdString_abi_cxx11_();
    execl("/usr/bin/unzip","/usr/bin/unzip",local_28,&DAT_0006c729,&DAT_0006c757,
          "/media/flash/userdata/eggs/",0);
    std::__cxx11::string::_M_dispose();
  }
  waitpid(__pid,&local_2c,0);
  return;
}
