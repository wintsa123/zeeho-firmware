// 功能：功能未能确认；可见对 lib_webrtc_finish、WebRtcAec_Create 的调用。
// 名称：lib_webrtc_init
// 地址：0x91d84
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int lib_webrtc_init(ushort *param_1)

{
  int iVar1;
  uint uVar2;
  uint local_18;

  lib_webrtc_finish();
  uVar2 = (uint)*param_1;
  if ((int)(uVar2 << 0x1f) < 0) {
    iVar1 = WebRtcAec_Create(&DAT_0017a318);
    if ((iVar1 != 0) || (iVar1 = WebRtcAec_Init(DAT_0017a318,param_1[1]), iVar1 != 0))
    goto LAB_00091db2;
    local_18 = local_18 & 0xffff0000;
    iVar1 = WebRtcAec_set_config(DAT_0017a318,*(undefined1 *)((int)param_1 + 9),local_18,0);
    if (iVar1 != 0) goto LAB_00091db2;
    DAT_0017a33c = (int)(short)param_1[6];
    DAT_0017a340 = (uint)(byte)param_1[5];
    uVar2 = (uint)*param_1;
  }
  if ((int)(uVar2 << 0x1d) < 0) {
    iVar1 = WebRtcAgc_Create(&DAT_0017a31c);
    if (((iVar1 != 0) || (iVar1 = WebRtcAgc_Init(DAT_0017a31c,0,0xff,3,param_1[1]), iVar1 != 0)) ||
       (iVar1 = WebRtcAgc_set_config(DAT_0017a31c,*(undefined4 *)(param_1 + 2),(char)param_1[4]),
       iVar1 != 0)) goto LAB_00091db2;
    uVar2 = (uint)*param_1;
    DAT_0017a344 = 0;
    DAT_0017a348 = 0;
  }
  if ((-1 < (int)(uVar2 << 0x1e)) ||
     (((iVar1 = WebRtcNs_Create(&DAT_0017a320), iVar1 == 0 &&
       (iVar1 = WebRtcNs_Init(DAT_0017a320,param_1[1]), iVar1 == 0)) &&
      (iVar1 = WebRtcNs_set_policy(DAT_0017a320,(char)param_1[7]), iVar1 == 0)))) {
    return 0;
  }
LAB_00091db2:
  lib_webrtc_finish();
  return iVar1;
}
