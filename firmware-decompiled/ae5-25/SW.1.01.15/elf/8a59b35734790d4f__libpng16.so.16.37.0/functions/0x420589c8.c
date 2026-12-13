// 功能：功能未能确认；可见对 strtod 的调用。
// 名称：png_get_sCAL_fixed
// 地址：0x420589c8
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4
png_get_sCAL_fixed(int param_1,int param_2,uint *param_3,undefined4 *param_4,undefined4 *param_5)

{
  char *__nptr;
  undefined4 uVar1;
  undefined4 uVar2;

  if (param_1 == 0 || param_2 == 0) {
    return 0;
  }
  uVar1 = 0;
  if ((*(uint *)(param_2 + 8) & 0x4000) != 0) {
    __nptr = *(char **)(param_2 + 0x10c);
    *param_3 = (uint)*(byte *)(param_2 + 0x108);
    strtod(__nptr,(char **)0x0);
    uVar1 = FUN_4205643c(param_1,"sCAL width");
    *param_4 = uVar1;
    strtod(*(char **)(param_2 + 0x110),(char **)0x0);
    uVar2 = FUN_4205643c(param_1,"sCAL height");
    uVar1 = 0x4000;
    *param_5 = uVar2;
  }
  return uVar1;
}
