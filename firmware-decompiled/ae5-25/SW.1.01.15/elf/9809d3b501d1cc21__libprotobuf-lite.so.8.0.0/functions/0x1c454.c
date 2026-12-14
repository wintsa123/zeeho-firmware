// 功能：实现 Run：解析输入并执行相应处理流程；调用 google::protobuf::internal::FunctionClosure0::Run，根据条件分支处理，返回处理结果，反编译提示：通过 this + 4 处的函数指针间接调用。
// 名称：Run
// 地址：0x1c454
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::FunctionClosure0::Run() */

void __thiscall google::protobuf::internal::FunctionClosure0::Run(FunctionClosure0 *this)

{
  FunctionClosure0 FVar1;

  FVar1 = this[8];
  (**(code **)(this + 4))();
  if (FVar1 == (FunctionClosure0)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001c46a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 4))(this);
  return;
}
