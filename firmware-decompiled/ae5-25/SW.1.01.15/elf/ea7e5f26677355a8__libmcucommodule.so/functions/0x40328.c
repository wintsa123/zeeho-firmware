// 功能：Rule1 关闭当前弹窗时先把计数置 10，再调用当前对象的超时方法。
// 名称：closeCurrentDialog
// 地址：0x40328
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* Rule1::closeCurrentDialog() */

void __thiscall Rule1::closeCurrentDialog(Rule1 *this)

{
  *(undefined4 *)(this + 0x10) = 10;
                    /* WARNING: Could not recover jumptable at 0x00040330. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 0x40))();
  return;
}
