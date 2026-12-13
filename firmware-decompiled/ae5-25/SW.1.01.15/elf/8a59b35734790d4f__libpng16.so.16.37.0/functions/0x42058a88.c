// 功能：功能未能确认。
// 名称：png_get_sCAL_s
// 地址：0x42058a88
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4
png_get_sCAL_s(int param_1,int param_2,uint *param_3,undefined4 *param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if ((param_1 == 0 || param_2 == 0) || ((*(uint *)(param_2 + 8) & 0x4000) == 0)) {
    return 0;
  }
  uVar2 = *(undefined4 *)(param_2 + 0x10c);
  uVar1 = *(undefined4 *)(param_2 + 0x110);
  *param_3 = (uint)*(byte *)(param_2 + 0x108);
  *param_4 = uVar2;
  *param_5 = uVar1;
  return 0x4000;
}
