// 功能：实现 establishCallback：处理相关业务逻辑；调用 spdiscplayer::DiscPlayer::establishCallback、android::RefBase::incStrong、android::RefBase::decStrong，操作全局量 DAT_00052518、DAT_0005251c，根据条件分支处理，返回处理结果。
// 名称：establishCallback
// 地址：0x37a4c
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::establishCallback(android::sp<spdiscplayer::IDiscPlayerCallback>
   const&) */

undefined4 __thiscall spdiscplayer::DiscPlayer::establishCallback(DiscPlayer *this,sp *param_1)

{
  int *piVar1;

  android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
  if (DAT_00052518 != (DiscPlayer *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*(int *)DAT_00052518 + -0xc) + (int)DAT_00052518))
    ;
  }
  piVar1 = *(int **)param_1;
  DAT_00052518 = this;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  if (DAT_0005251c != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*DAT_0005251c + -0xc) + (int)DAT_0005251c));
  }
  DAT_0005251c = piVar1;
  return 0;
}
