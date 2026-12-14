// 功能：实现 rtw_bmp_not_empty_exclude_bit0：检查条件或比较数据并返回判断结果；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：rtw_bmp_not_empty_exclude_bit0
// 地址：0x41db4
// 组件：8733bs.ko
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
