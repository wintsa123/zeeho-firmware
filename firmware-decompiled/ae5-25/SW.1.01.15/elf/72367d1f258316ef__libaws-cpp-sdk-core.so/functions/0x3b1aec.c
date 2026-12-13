// 功能：构造 Optional 对象。
// 名称：Optional
// 地址：0x3b1aec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<bool>::Optional(Aws::Crt::Optional<bool> const&) */

Optional<bool> * __thiscall
Aws::Crt::Optional<bool>::Optional(Optional<bool> *this,Optional *param_1)

{
  undefined1 *puVar1;

  if (*(int *)(param_1 + 4) == 0) {
    *(undefined4 *)(this + 4) = 0;
  }
  else {
    puVar1 = operator_new(1,this);
    *puVar1 = **(undefined1 **)(param_1 + 4);
    *(Optional<bool> **)(this + 4) = this;
  }
  return this;
}
