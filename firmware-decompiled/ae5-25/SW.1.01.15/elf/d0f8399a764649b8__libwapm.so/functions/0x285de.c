// 功能：功能未能确认；可见循环处理逻辑。
// 名称：WebRtcSpl_MinIndexW32
// 地址：0x285de
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

int WebRtcSpl_MinIndexW32(int *param_1,int param_2)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar6 = 1;
  iVar7 = *param_1;
  iVar5 = 0;
  while (sVar2 = (short)iVar6, sVar2 < param_2) {
    piVar1 = param_1 + iVar6;
    iVar6 = iVar6 + 1;
    iVar3 = *piVar1;
    iVar4 = (int)sVar2;
    if (iVar7 <= *piVar1) {
      iVar3 = iVar7;
      iVar4 = iVar5;
    }
    iVar5 = iVar4;
    iVar7 = iVar3;
  }
  return iVar5;
}
