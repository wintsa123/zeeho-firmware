// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：png_get_gAMA_fixed
// 地址：0x17e1e
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

ushort png_get_gAMA_fixed(int param_1,int param_2,undefined4 *param_3)

{
  ushort uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    if (param_2 == 0) {
      return 0;
    }
    uVar1 = *(ushort *)(param_2 + 0x72) & 1;
    if ((*(ushort *)(param_2 + 0x72) & 1) != 0) {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)(param_2 + 0x28);
        return 1;
      }
      uVar1 = 0;
    }
  }
  return uVar1;
}
