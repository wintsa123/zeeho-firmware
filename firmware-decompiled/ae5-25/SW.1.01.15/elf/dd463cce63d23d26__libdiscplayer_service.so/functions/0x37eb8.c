// 功能：功能未能确认；可见对 __android_log_print、DI_IF_GetDiscType 的调用。
// 名称：DI_TrayOut
// 地址：0x37eb8
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

/* spdiscplayer::DiscPlayer::DI_TrayOut() */

undefined4 spdiscplayer::DiscPlayer::DI_TrayOut(void)

{
  int *in_r0;
  int iVar1;
  undefined4 uVar2;
  int in_r3;
  int local_c;

  local_c = in_r3;
  if ((in_r0[0xb] == 0) && ((**(code **)(*in_r0 + 0x60))(), in_r0[0xb] == 0)) {
    __android_log_print(6,"DiscPlayerServer","[fn_name]:[%s], [line]: %d, NULL handle","DI_TrayOut",
                        0x1fa);
    return 0xffffffc4;
  }
  iVar1 = DI_IF_GetDiscType(&local_c);
  if (iVar1 == 0) {
    if (local_c == 2) {
      VCD_IF_CMD(10,0);
    }
    else if (local_c == 5) {
      DVD_IF_CMD(4,0,0);
    }
    else if (local_c == 1) {
      CDDA_IF_CMD(10);
    }
  }
  DataDiscUmount();
  uVar2 = DI_IF_TrayOut(in_r0[0xb]);
  return uVar2;
}
