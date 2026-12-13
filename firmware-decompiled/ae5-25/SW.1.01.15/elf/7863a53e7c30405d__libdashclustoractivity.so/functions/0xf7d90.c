// 功能：BaseWidget：读取 damping。
// 名称：get_damping
// 地址：0xf7d90
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000f7dba) */
/* WARNING: Removing unreachable block (ram,0x000f7dc0) */
/* WARNING: Removing unreachable block (ram,0x000f7de4) */
/* WARNING: Removing unreachable block (ram,0x000f7dee) */
/* WARNING: Removing unreachable block (ram,0x000f7dfc) */
/* WARNING: Removing unreachable block (ram,0x000f7dca) */
/* WARNING: Removing unreachable block (ram,0x000f7dd6) */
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
