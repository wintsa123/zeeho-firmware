// 功能：功能未能确认；可见对 WebRtcAec_InitMetrics 的调用。
// 名称：WebRtcAec_set_config
// 地址：0x2b7f8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcAec_set_config(int param_1,undefined4 param_2,ushort param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  ushort local_1c;
  ushort local_1a;

  local_1c = (ushort)param_2;
  local_1a = (ushort)((uint)param_2 >> 0x10);
  if (param_1 != 0) {
    if (*(short *)(param_1 + 0x24) == 0x2a) {
      if ((local_1a < 2) && (*(ushort *)(param_1 + 0x1a) = local_1a, local_1c < 3)) {
        *(ushort *)(param_1 + 0x14) = local_1c;
        iVar1 = *(int *)(param_1 + 0x60);
        uVar2 = *(undefined4 *)(&DAT_00044e40 + (short)local_1c * 4);
        *(undefined4 *)(iVar1 + 0x5b98) = *(undefined4 *)(&DAT_00044e34 + (short)local_1c * 4);
        *(undefined4 *)(iVar1 + 0x5b9c) = uVar2;
        if (param_3 < 2) {
          *(int *)(iVar1 + 0x5d44) = (int)(short)param_3;
          if ((short)param_3 == 1) {
            WebRtcAec_InitMetrics();
          }
          if (param_4 < 2) {
            iVar1 = *(int *)(param_1 + 0x60);
            *(uint *)(iVar1 + 0x5f14) = param_4;
            if (param_4 == 1) {
              memset((void *)(iVar1 + 0x5de8),0,300);
            }
            return 0;
          }
        }
      }
      uVar2 = 0x2ee4;
    }
    else {
      uVar2 = 0x2ee2;
    }
    *(undefined4 *)(param_1 + 0x5c) = uVar2;
  }
  return 0xffffffff;
}
