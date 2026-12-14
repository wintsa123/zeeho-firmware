// 功能：带空指针保护的虚函数调用包装：对象非空时经虚表第二槽（+4）间接跳转，通常对应清理/析构类调用。
// 名称：FUN_000489da
// 地址：0x489da
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000489da(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000489e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 4))();
  return;
}
