// 功能：根据所需位数与纠错级别求最小 QR 版本（1-40），放不下返回 -1。
// 名称：QRspec_getMinimumVersion
// 地址：0x41ea9af0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

int QRspec_getMinimumVersion(int param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;

  iVar1 = 1;
  puVar2 = &DAT_41eb2594;
  do {
    if (param_1 <= *(int *)(puVar2 + 0x20) - *(int *)(puVar2 + param_2 * 4 + 0x28)) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x1c;
  } while (iVar1 != 0x29);
  return -1;
}
