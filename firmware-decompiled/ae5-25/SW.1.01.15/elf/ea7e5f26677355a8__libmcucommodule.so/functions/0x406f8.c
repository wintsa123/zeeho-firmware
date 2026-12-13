// 功能：Rule2：关闭 CurrentDialog。
// 名称：closeCurrentDialog
// 地址：0x406f8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* Rule2::closeCurrentDialog() */

void __thiscall Rule2::closeCurrentDialog(Rule2 *this)

{
                    /* WARNING: Could not recover jumptable at 0x000406fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x40))();
  return;
}
