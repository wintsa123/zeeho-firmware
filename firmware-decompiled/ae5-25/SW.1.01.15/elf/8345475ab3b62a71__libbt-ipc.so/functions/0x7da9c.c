// 功能：功能未能确认；可见对 OI_SBC_ReadHeader、OI_SBC_CalculateFrameAndHeaderlen 的调用。
// 名称：OI_CODEC_SBC_SkipFrame
// 地址：0x7da9c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 OI_CODEC_SBC_SkipFrame(int param_1,int *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  uint local_24 [2];

  if (*param_3 != 0) {
    pcVar4 = (char *)*param_2;
    pcVar6 = pcVar4 + *param_3;
    if (*(char *)(param_1 + 0x16) == '\0') {
      cVar3 = -100;
    }
    else {
      cVar3 = -0x53;
    }
    while( true ) {
      pcVar5 = pcVar4 + 1;
      if (*pcVar4 == cVar3) break;
      *param_3 = (int)pcVar6 - (int)pcVar5;
      *param_2 = (int)pcVar5;
      pcVar4 = pcVar5;
      if (pcVar5 == pcVar6) {
        return 0x8fd;
      }
    }
    *(undefined1 *)(param_1 + 0x11) = 0;
    if (3 < *param_3) {
      OI_SBC_ReadHeader(param_1,*param_2);
      uVar1 = OI_SBC_CalculateFrameAndHeaderlen(param_1 + 4,local_24);
      if (local_24[0] <= *param_3) {
        uVar2 = OI_SBC_CalculateChecksum(param_1 + 4,*param_2);
        if (*(byte *)(param_1 + 0xf) != uVar2) {
          return 0x901;
        }
        if (*param_3 < uVar1) {
          return 0x8ff;
        }
        *(undefined1 *)(param_1 + 0x57) = 0;
        uVar2 = *param_3;
        *param_2 = *param_2 + uVar1;
        *param_3 = uVar2 - uVar1;
        return 0;
      }
    }
  }
  return 0x8fe;
}
