// 功能：功能未能确认；可见对 open64、read 的调用。
// 名称：LoadConfig
// 地址：0x80468
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TcTouchConfig::LoadConfig() */

undefined4 __thiscall TcTouchConfig::LoadConfig(TcTouchConfig *this)

{
  undefined4 uVar1;
  int __fd;
  ssize_t sVar2;

  __fd = open64("/media/flash/nvm/touch_conf",0);
  if (__fd != -1) {
    sVar2 = read(__fd,*(void **)(this + 0x1c),*(size_t *)(this + 0x18));
    close(__fd);
    if (*(int *)(this + 0x18) == sVar2) {
      uVar1 = checkConfig(this);
      return uVar1;
    }
  }
  return 0;
}
