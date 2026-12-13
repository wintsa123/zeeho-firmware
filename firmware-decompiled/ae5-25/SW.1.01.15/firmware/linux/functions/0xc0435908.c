// 功能：功能未能确认；检查 param_4 与掩码 1 按位与的结果是否为零。
// 名称：calc_load_n
// 地址：0xc0435908
// 组件：Linux
// 反编译器：Ghidra 12.2

uint calc_load_n(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0x800;
  iVar1 = 0;
  if (param_4 != 0) {
    while( true ) {
      if ((param_4 & 1) != 0) {
        uVar2 = uVar2 * param_2 + 0x400 >> 0xb;
      }
      param_4 = param_4 >> 1;
      if (param_4 == 0) break;
      param_2 = param_2 * param_2 + 0x400 >> 0xb;
    }
    iVar1 = param_3 * (0x800 - uVar2);
  }
  uVar2 = uVar2 * param_1 + iVar1;
  if (param_1 <= param_3) {
    uVar2 = uVar2 + 0x7ff;
  }
  return uVar2 >> 0xb;
}
