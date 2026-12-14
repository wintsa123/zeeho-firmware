// 功能：实现 PrepareDI：处理相关业务逻辑；调用 spdiscplayer::DiscPlayer::PrepareDI、__android_log_print，使用字符串 "DiscPlayerServer"，并访问全局量 DAT_0003a99c，根据条件分支处理。
// 名称：PrepareDI
// 地址：0x37c38
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::PrepareDI() */

undefined4 spdiscplayer::DiscPlayer::PrepareDI(void)

{
  int *in_r0;
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;

  iVar1 = (**(code **)(*in_r0 + 0x1c))();
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*in_r0 + 0x20))();
    if (iVar1 == 0) {
      return 0;
    }
    uVar3 = 0x100;
    puVar2 = &DAT_0003a99c;
  }
  else {
    uVar3 = 0xfb;
    puVar2 = &DAT_0003a95f;
  }
  __android_log_print(6,"DiscPlayerServer",puVar2,"PrepareDI",uVar3);
  return 0xffffffc4;
}
