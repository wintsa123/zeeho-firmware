// 功能：把以 param_3 为起始的若干元素逐个拷贝到 [param_1,param_2) 目标区间，并逐个调用 QtPrivate::RefCount::ref 递增引用计数。
// 名称：FUN_00040a20
// 地址：0x40a20
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00040a20(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  RefCount *this;
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(param_3 + -4);
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    puVar1 = puVar1 + 1;
    this = (RefCount *)*puVar1;
    *param_1 = this;
    QtPrivate::RefCount::ref(this);
  }
  return;
}
