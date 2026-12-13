// 功能：功能未能确认；可见对 av_codec_is_encoder 的调用。
// 名称：avcodec_find_encoder
// 地址：0x342244
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int avcodec_find_encoder(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = DAT_00a29e10;
  iVar2 = FUN_0033f610();
  if (iVar4 == 0) {
LAB_0034227c:
    iVar5 = iVar4;
  }
  else {
    iVar5 = 0;
    do {
      iVar3 = av_codec_is_encoder(iVar4);
      if (((iVar3 != 0) && (iVar2 == *(int *)(iVar4 + 0xc))) &&
         (bVar1 = iVar5 == 0, iVar5 = iVar4, ((uint)bVar1 & *(uint *)(iVar4 + 0x10) >> 9) == 0))
      goto LAB_0034227c;
      iVar4 = *(int *)(iVar4 + 0x38);
    } while (iVar4 != 0);
  }
  return iVar5;
}
