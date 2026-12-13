// 功能：功能未能确认；可见对 av_bprint_finalize、av_free 的调用。
// 名称：avpriv_bprint_to_extradata
// 地址：0x344344
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int avpriv_bprint_to_extradata(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 local_14 [2];

  iVar1 = av_bprint_finalize(param_2,local_14);
  if (-1 < iVar1) {
    uVar2 = *(uint *)(param_2 + 4);
    if (uVar2 < *(uint *)(param_2 + 8)) {
      iVar1 = 0;
      *(undefined4 *)(param_1 + 0x60) = local_14[0];
      *(uint *)(param_1 + 100) = uVar2;
    }
    else {
      av_free(local_14[0]);
      iVar1 = -0xc;
    }
  }
  return iVar1;
}
