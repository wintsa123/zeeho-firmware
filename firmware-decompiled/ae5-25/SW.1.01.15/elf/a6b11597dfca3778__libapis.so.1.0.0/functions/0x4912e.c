// 功能：带空指针保护的虚函数调用包装：对象非空时经虚表 +4 槽调用（与 0x489da 形式相同）。
// 名称：FUN_0004912e
// 地址：0x4912e
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0004912e(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00049134. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 4))();
  return;
}
