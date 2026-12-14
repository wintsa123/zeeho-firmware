// 功能：销毁 QList<spappframework::ImplicitRule> 一段节点区间：从后往前对每个非空 ImplicitRule 指针调用析构并 operator delete。
// 名称：FUN_00049348
// 地址：0x49348
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void FUN_00049348(undefined4 *param_1,undefined4 *param_2)

{
  ImplicitRule *this;

  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    this = (ImplicitRule *)*param_2;
    if (this != (ImplicitRule *)0x0) {
      spappframework::ImplicitRule::~ImplicitRule(this);
      operator_delete(this);
    }
  }
  return;
}
