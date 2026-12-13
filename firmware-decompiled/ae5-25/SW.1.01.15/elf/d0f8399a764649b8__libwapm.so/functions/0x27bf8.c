// 功能：功能未能确认。
// 名称：WebRtcSpl_DotProductWithScale
// 地址：0x27bf8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtcSpl_DotProductWithScale(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
    iVar1 = iVar1 + ((int)*(short *)(param_1 + iVar2 * 2) * (int)*(short *)(param_2 + iVar2 * 2) >>
                    (param_4 & 0xff));
  }
  return iVar1;
}
