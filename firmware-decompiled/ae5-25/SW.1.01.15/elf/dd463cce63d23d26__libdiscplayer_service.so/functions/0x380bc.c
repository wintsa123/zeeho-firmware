// 功能：实现 CleanUpDiStructure：清理、释放相关资源或注销对象；调用 spdiscplayer::DiscPlayer::CleanUpDiStructure、memset，读写参数对象字段，返回处理结果。
// 名称：CleanUpDiStructure
// 地址：0x380bc
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::CleanUpDiStructure() */

void __thiscall spdiscplayer::DiscPlayer::CleanUpDiStructure(DiscPlayer *this)

{
  *(undefined4 *)(this + 0x9c) = 0;
  *(undefined4 *)(this + 0xa0) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0xa4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0xa8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  memset(this + 0xac,0,0x428);
  memset(this + 0x30,0,0x6c);
  *(DiscPlayer **)(this + 0x84) = this + 0x9c;
  *(DiscPlayer **)(this + 0x88) = this + 0xac;
  return;
}
