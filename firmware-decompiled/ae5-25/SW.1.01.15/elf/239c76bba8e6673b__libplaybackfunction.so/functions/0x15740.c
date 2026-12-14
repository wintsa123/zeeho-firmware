// 功能：实现 reset：清理、释放相关资源或注销对象；调用 playback::PePlayer::reset、LogPrint，使用字符串 "<0>[xxxxxxxxxx][%s %s %s %d]"，根据条件分支处理，读写参数对象字段。
// 名称：reset
// 地址：0x15740
// 组件：libplaybackfunction.so
// 反编译器：Ghidra 12.2

/* playback::PePlayer::reset() */

undefined4 __thiscall playback::PePlayer::reset(PePlayer *this)

{
  code *pcVar1;
  undefined4 uVar2;

  LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","reset",0x28d,"+++\n");
  if (*(int *)(this + 0xc) == 2) {
    *(undefined4 *)(this + 0x28) = 100;
    uVar2 = 0;
    pcVar1 = *(code **)(*(int *)this + 0x44);
    *(undefined4 *)(this + 0x18) = 0;
    *(undefined4 *)(this + 0x1c) = 0;
    *(undefined4 *)(this + 0x20) = 0;
    *(undefined4 *)(this + 0x24) = 0;
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
    (*pcVar1)(this);
    pcVar1 = *(code **)(*(int *)this + 0x3c);
    *(undefined8 *)(this + 0x30) = 0x3ff0000000000000;
    (*pcVar1)(this);
    this[0x4d] = (PePlayer)0x0;
    *(undefined2 *)(this + 0x4e) = 0;
    this[0x50] = (PePlayer)0x0;
    *(undefined8 *)(this + 0x38) = 0;
    this[0x52] = (PePlayer)0x0;
    *(undefined4 *)(this + 0xc) = 1;
    *(undefined8 *)(this + 0x40) = 0;
  }
  else {
    uVar2 = 0xfffffffe;
  }
  LogPrint("<0>[xxxxxxxxxx][%s %s %s %d] ","","PePlayer.cpp","reset",0x2ae,"---\n");
  return uVar2;
}
