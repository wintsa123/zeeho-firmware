// 功能：功能未能确认；可见对 Reset 的调用。
// 名称：TransferTo
// 地址：0x38619a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::StrPair::TransferTo(Aws::External::tinyxml2::StrPair*) */

void __thiscall Aws::External::tinyxml2::StrPair::TransferTo(StrPair *this,StrPair *param_1)

{
  if (this != param_1) {
    Reset(param_1);
    *(undefined4 *)param_1 = *(undefined4 *)this;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 4);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(this + 8);
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
  }
  return;
}
