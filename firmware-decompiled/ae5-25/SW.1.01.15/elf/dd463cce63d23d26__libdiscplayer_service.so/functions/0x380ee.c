// 功能：功能未能确认；可见对 CleanUpDiStructure、DI_IF_GetDiDataStructure 的调用。
// 名称：GetDiStructure
// 地址：0x380ee
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::GetDiStructure() */

DiscPlayer * __thiscall spdiscplayer::DiscPlayer::GetDiStructure(DiscPlayer *this)

{
  int iVar1;

  if (this[0x4dc] != (DiscPlayer)0x0) {
    CleanUpDiStructure(this);
    iVar1 = DI_IF_GetDiDataStructure(this + 0x30);
    if (iVar1 == 0) {
      this[0x4dc] = (DiscPlayer)0x0;
    }
  }
  return this + 0x30;
}
