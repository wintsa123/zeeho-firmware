// 功能：解析字符串为 s16：调用 kstrtoll 并检查是否落在 -32768..32767 范围。
// 名称：kstrtos16
// 地址：0xc053e6f4
// 组件：Linux
// 反编译器：Ghidra 12.2

int kstrtos16(undefined4 param_1,undefined4 param_2,short *param_3)

{
  short sVar1;
  int iVar2;
  int iStack_18;
  int iStack_14;

  iVar2 = kstrtoll(param_1,param_2,&iStack_18);
  if (-1 < iVar2) {
    sVar1 = (short)iStack_18;
    if (iStack_14 == (int)sVar1 >> 0x1f && iStack_18 == sVar1) {
      *param_3 = sVar1;
      iVar2 = 0;
    }
    else {
      iVar2 = -0x22;
    }
  }
  return iVar2;
}
