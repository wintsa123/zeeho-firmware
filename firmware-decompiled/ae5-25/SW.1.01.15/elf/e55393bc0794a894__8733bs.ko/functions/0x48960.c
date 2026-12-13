// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// 名称：rtw_get_edcca_modes_str
// 地址：0x48960
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

char * rtw_get_edcca_modes_str(char *param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;

  uVar3 = (uint)*param_2;
  if (uVar3 == 3) {
    uVar3 = (uint)param_2[1];
  }
  else if (param_2[1] != 3 && uVar3 != param_2[1]) {
    if (uVar3 < 3) {
      pcVar4 = (&_rtw_edcca_mode_str)[uVar3];
    }
    else {
      pcVar4 = "NORMAL";
    }
    iVar1 = snprintf(param_1,0x14,"%s(%u) ",pcVar4,uVar3);
    if (0x13 < iVar1) {
      return param_1;
    }
    uVar3 = (uint)param_2[1];
    if (uVar3 < 3) {
      pcVar4 = (&_rtw_edcca_mode_str)[uVar3];
    }
    else {
      pcVar4 = "NORMAL";
    }
    iVar2 = snprintf(param_1 + iVar1,0x14 - iVar1,"%s(%u) ",pcVar4,uVar3);
    if (iVar1 + iVar2 < 0x14) {
      param_1[iVar1 + iVar2 + -1] = '\0';
      return param_1;
    }
    return param_1;
  }
  if (uVar3 < 3) {
    pcVar4 = (&_rtw_edcca_mode_str)[uVar3];
  }
  else {
    pcVar4 = "NORMAL";
  }
  snprintf(param_1,0x14,"%s(%u)",pcVar4,uVar3);
  return param_1;
}
