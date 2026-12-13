// 功能：功能未能确认；检查 *param_1 与掩码 0xfe 按位与的结果是否为零。
// 名称：rtw_bmp_not_empty_exclude_bit0
// 地址：0x41c44
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_bmp_not_empty_exclude_bit0(byte *param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    return 0;
  }
  iVar1 = 0;
  do {
    if (iVar1 == 0) {
      if ((*param_1 & 0xfe) != 0) {
        return 1;
      }
    }
    else if (param_1[iVar1] != 0) {
      return 1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != param_2);
  return 0;
}
