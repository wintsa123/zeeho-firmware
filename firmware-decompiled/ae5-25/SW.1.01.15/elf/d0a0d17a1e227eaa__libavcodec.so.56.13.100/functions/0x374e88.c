// 功能：功能未能确认；可见对 av_log 的调用。
// 名称：avpriv_vorbis_parse_frame_flags
// 地址：0x374e88
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int avpriv_vorbis_parse_frame_flags(int param_1,byte *param_2,int param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  iVar2 = param_3;
  if (param_3 < 1) {
    iVar2 = 0;
  }
  if (0 < param_3) {
    iVar2 = 1;
  }
  if (*(int *)(param_1 + 8) == 0) {
    iVar2 = 0;
  }
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = (uint)*param_2;
  uVar3 = uVar1 & 1;
  if ((*param_2 & 1) == 0) {
    if (*(int *)(param_1 + 0x118) != 1) {
      uVar4 = *(uint *)(param_1 + 0x11c) & uVar1;
      uVar3 = (int)uVar4 >> 1;
      if (*(int *)(param_1 + 0x118) <= (int)(uVar4 >> 1)) {
        av_log(param_1,0x10,"Invalid mode in packet\n",uVar4,param_4);
        return -0x41444e49;
      }
    }
    iVar2 = *(int *)(param_1 + 0x14);
    iVar5 = *(int *)(param_1 + (uVar3 + 6) * 4);
    if (iVar5 != 0) {
      if ((uVar1 & *(uint *)(param_1 + 0x120)) == 0) {
        iVar2 = 8;
      }
      else {
        iVar2 = 0xc;
      }
      iVar2 = *(int *)(iVar2 + param_1 + 4);
    }
    iVar5 = *(int *)(param_1 + iVar5 * 4 + 0xc);
    *(int *)(param_1 + 0x14) = iVar5;
    return iVar2 + iVar5 >> 2;
  }
  if (param_4 != (uint *)0x0) {
    if (uVar1 == 1) {
      *param_4 = *param_4 | 1;
      return 0;
    }
    if (uVar1 == 3) {
      *param_4 = *param_4 | 2;
      return 0;
    }
  }
  av_log(param_1,0x10,"Invalid packet\n",param_4,param_4);
  return -0x41444e49;
}
