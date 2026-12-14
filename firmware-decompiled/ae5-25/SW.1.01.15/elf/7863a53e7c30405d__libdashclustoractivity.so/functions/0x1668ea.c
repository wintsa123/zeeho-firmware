// 功能：可调用对象转发：参数非空时按对象虚表 +0x34 项完成一次无参间接调用（推断为列表项更新回调）。
// 名称：FUN_001668ea
// 地址：0x1668ea
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_001668ea(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001668f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x34))();
  return;
}
