// 功能：析构 AutoCheckApiTime 对象。
// 名称：~AutoCheckApiTime
// 地址：0x2ff04
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::AutoCheckApiTime::~AutoCheckApiTime() */

AutoCheckApiTime * __thiscall spbt::AutoCheckApiTime::~AutoCheckApiTime(AutoCheckApiTime *this)

{
  int iVar1;
  int iVar2;

  clock_gettime(1,(timespec *)this);
  iVar1 = *(int *)this - *(int *)(this + 8);
  iVar2 = *(int *)(this + 4) - *(int *)(this + 0xc);
  if (iVar2 < 0) {
    iVar1 = iVar1 + -1;
    iVar2 = iVar2 + 1000000000;
  }
  if ((*(int *)(this + 0x2c) < iVar1) || (*(int *)(this + 0x30) < iVar2)) {
    __android_log_print(6,"SPBlueTooth","[%s] line [%d] is larger than [%ld.%09ld s](%ld.%09ld s)\n"
                        ,*(undefined4 *)(this + 0x10),*(undefined4 *)(this + 0x28),
                        *(int *)(this + 0x2c),*(int *)(this + 0x30),iVar1,iVar2);
  }
  std::__cxx11::string::_M_dispose();
  return this;
}
