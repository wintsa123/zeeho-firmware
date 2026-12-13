// 功能：功能未能确认；可见对 open64、write 的调用。
// 名称：SaveDevice
// 地址：0x80364
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TcTouchConfig::SaveDevice() */

bool __thiscall TcTouchConfig::SaveDevice(TcTouchConfig *this)

{
  int __fd;
  ssize_t sVar1;
  bool bVar2;

  __fd = open64("/dev/touch_conf",1);
  if (__fd == -1) {
    bVar2 = false;
  }
  else {
    printf("%s %d \n","SaveDevice",0x136);
    sVar1 = write(__fd,*(void **)(this + 0x1c),*(size_t *)(this + 0x18));
    close(__fd);
    bVar2 = *(int *)(this + 0x18) == sVar1;
  }
  return bVar2;
}
