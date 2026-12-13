// 功能：析构 BpFilePlayer 对象。
// 名称：~BpFilePlayer
// 地址：0x2a750
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002a660) */
/* WARNING: Removing unreachable block (ram,0x0002a658) */
/* WARNING: Removing unreachable block (ram,0x0002a66c) */
/* BpFilePlayer::~BpFilePlayer() */

BpFilePlayer * __thiscall BpFilePlayer::~BpFilePlayer(BpFilePlayer *this)

{
  int __fd;
  int iVar1;

  *(undefined4 *)this = 0x42dc8;
  *(undefined4 *)(this + 0x24) = 0x43004;
  *(undefined4 *)(this + 4) = 0x42fd4;
  if (this[0x20] != (BpFilePlayer)0x0) {
    __fd = open64("/dev/chunkmem",2,0);
    if (__fd < 0) {
      __android_log_print(6,"FilePlayerServer","[%s:%d] open chunkfd fail\n","~BpFilePlayer",0x2d);
    }
    else {
      iVar1 = *(int *)(this + 0x14);
      if (iVar1 != 0) {
        ioctl(__fd,0x40244303);
        __android_log_print(3,"FilePlayerServer","free by va=%x done\n",iVar1);
      }
      close(__fd);
      this[0x20] = (BpFilePlayer)0x0;
    }
  }
  android::BpInterface<spfileplayer::IFilePlayer>::~BpInterface
            ((BpInterface<spfileplayer::IFilePlayer> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x24));
  return this;
}
