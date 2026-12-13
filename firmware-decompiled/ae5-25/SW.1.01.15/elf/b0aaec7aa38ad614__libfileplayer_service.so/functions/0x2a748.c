// 功能：析构 BpFilePlayer 对象。
// 名称：~BpFilePlayer
// 地址：0x2a748
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002a71a) */
/* WARNING: Removing unreachable block (ram,0x0002a6ec) */
/* WARNING: Removing unreachable block (ram,0x0002a6e4) */
/* WARNING: Removing unreachable block (ram,0x0002a6f8) */
/* WARNING: Removing unreachable block (ram,0x0002a6d4) */
/* BpFilePlayer::~BpFilePlayer() */

BpFilePlayer * __thiscall BpFilePlayer::~BpFilePlayer(BpFilePlayer *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[10];
  *(int *)(this + 4) = in_r1[0xb];
  if (this[0x20] != (BpFilePlayer)0x0) {
    iVar1 = open64("/dev/chunkmem",2,0);
    if (iVar1 < 0) {
      __android_log_print(6,"FilePlayerServer","[%s:%d] open chunkfd fail\n","~BpFilePlayer",0x2d);
    }
    else {
      iVar2 = *(int *)(this + 0x14);
      if (iVar2 != 0) {
        ioctl(iVar1,0x40244303);
        __android_log_print(3,"FilePlayerServer","free by va=%x done\n",iVar2);
      }
      close(iVar1);
      this[0x20] = (BpFilePlayer)0x0;
    }
  }
  android::BpInterface<spfileplayer::IFilePlayer>::~BpInterface
            ((BpInterface<spfileplayer::IFilePlayer> *)this);
  return this;
}
