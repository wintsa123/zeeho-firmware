// 功能：BaseWidget：读取 damping。
// 名称：get_damping
// 地址：0x64100
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0006412a) */
/* WARNING: Removing unreachable block (ram,0x00064130) */
/* WARNING: Removing unreachable block (ram,0x00064154) */
/* WARNING: Removing unreachable block (ram,0x0006415e) */
/* WARNING: Removing unreachable block (ram,0x0006416c) */
/* WARNING: Removing unreachable block (ram,0x0006413a) */
/* WARNING: Removing unreachable block (ram,0x00064146) */
/* BaseWidget::get_damping(int, int) */

undefined4 __thiscall BaseWidget::get_damping(BaseWidget *this,int param_1,int param_2)

{
  int iVar1;
  uint in_fpscr;

  if (param_1 < param_2) {
    iVar1 = param_2 - param_1;
  }
  else {
    iVar1 = param_1 - param_2;
  }
  VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
  if ((param_1 < 0x7d1) && (param_2 < 0x7d1)) {
    return 0x14;
  }
  return 2;
}
