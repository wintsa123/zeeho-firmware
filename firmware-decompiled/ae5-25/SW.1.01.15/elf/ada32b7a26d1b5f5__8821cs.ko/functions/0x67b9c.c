// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：rtw_atoi
// 地址：0x67b9c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_atoi(char *param_1)

{
  bool bVar1;
  size_t sVar2;
  uint uVar3;
  int iVar4;

  uVar3 = 0;
  bVar1 = false;
  iVar4 = 0;
  do {
    if (((byte)param_1[uVar3] - 0x30 & 0xff) < 10) {
      iVar4 = iVar4 * 10 + (uint)(byte)param_1[uVar3] + -0x30;
    }
    else {
      if (*param_1 != '-' || uVar3 != 0) break;
      bVar1 = true;
    }
    uVar3 = uVar3 + 1;
    sVar2 = strlen(param_1);
  } while (uVar3 <= sVar2);
  if (bVar1) {
    iVar4 = -iVar4;
  }
  return iVar4;
}
