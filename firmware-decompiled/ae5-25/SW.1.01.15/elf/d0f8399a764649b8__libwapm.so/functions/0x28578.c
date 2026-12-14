// 功能：实现 WebRtcSpl_MinValueW16：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：WebRtcSpl_MinValueW16
// 地址：0x28578
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_MinValueW16(short *param_1,int param_2)

{
  short *psVar1;
  short sVar2;
  int iVar3;

  iVar3 = 1;
  sVar2 = *param_1;
  while ((short)iVar3 < param_2) {
    psVar1 = param_1 + iVar3;
    iVar3 = iVar3 + 1;
    if (*psVar1 <= sVar2) {
      sVar2 = *psVar1;
    }
  }
  return;
}
