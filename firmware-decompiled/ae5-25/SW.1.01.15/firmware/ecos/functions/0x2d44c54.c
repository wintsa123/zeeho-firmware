// 功能：功能未能确认。
// 名称：FUN_ram_02d44c54
// 地址：0x2d44c54
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d44c54(uint param_1)

{
  if (-1 < (int)param_1) {
    if ((int)param_1 < 0xc0) {
      return *(int *)(&DAT_ram_02e8be6c + ((int)param_1 >> 5) * 4) +
             (int)*(short *)(&DAT_ram_02e8be84 + ((int)param_1 >> 5) * 4) * (param_1 & 0x1f);
    }
    return 0x7fff;
  }
  param_1 = -param_1;
  if ((int)param_1 < 0xc0) {
    return *(int *)(&DAT_ram_02e8be54 + ((int)param_1 >> 5) * 4) -
           (int)*(short *)(&DAT_ram_02e8be84 + ((int)param_1 >> 5) * 4) * (param_1 & 0x1f);
  }
  return 0;
}
