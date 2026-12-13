// 功能：功能未能确认；可见对 direct_strlen 的调用。
// 名称：direct_trim
// 地址：0x1edf0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_trim(undefined4 *param_1)

{
  size_t sVar1;
  int iVar2;
  byte *pbVar3;
  bool bVar4;

  sVar1 = direct_strlen((char *)*param_1);
  iVar2 = sVar1 - 1;
  if (-1 < iVar2) {
    do {
      pbVar3 = (byte *)*param_1;
      if (0x20 < pbVar3[iVar2]) goto LAB_0001ee16;
      pbVar3[iVar2] = 0;
      bVar4 = iVar2 != 0;
      iVar2 = iVar2 + -1;
    } while (bVar4);
  }
  pbVar3 = (byte *)*param_1;
LAB_0001ee16:
  while (*pbVar3 - 1 < 0x20) {
    pbVar3 = pbVar3 + 1;
    *param_1 = pbVar3;
  }
  return;
}
